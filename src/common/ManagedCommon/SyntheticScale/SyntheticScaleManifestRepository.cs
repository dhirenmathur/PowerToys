// Copyright (c) Microsoft Corporation
// The Microsoft Corporation licenses this file to you under the MIT license.
// See the LICENSE file in the project root for more information.

using System;
using System.Collections.Generic;
using System.IO;
using System.Linq;
using System.Text.Json;
using ManagedCommon;

namespace ManagedCommon.SyntheticScale
{
    public sealed class SyntheticScaleSettingDefinition
    {
        public SyntheticScaleSettingDefinition(string name, string type, string defaultValue, string description)
        {
            Name = name ?? string.Empty;
            Type = type ?? string.Empty;
            DefaultValue = defaultValue ?? string.Empty;
            Description = description ?? string.Empty;
        }

        public string Name { get; }

        public string Type { get; }

        public string DefaultValue { get; }

        public string Description { get; }
    }

    public sealed class SyntheticScaleGoldenPack
    {
        public SyntheticScaleGoldenPack(
            string suite,
            string packId,
            string displayName,
            string description,
            string archetype,
            string integrationMode,
            string manifestPath,
            int targetFiles,
            int targetLines,
            string templateReference,
            IReadOnlyList<string> domainNouns,
            IReadOnlyList<string> behaviors,
            IReadOnlyList<SyntheticScaleSettingDefinition> settings,
            IReadOnlyList<string> resources,
            IReadOnlyList<string> dependencies,
            IReadOnlyList<string> tests,
            IReadOnlyList<string> schemas,
            IReadOnlyList<string> graphStressors)
        {
            Suite = suite ?? string.Empty;
            PackId = packId ?? string.Empty;
            DisplayName = displayName ?? string.Empty;
            Description = description ?? string.Empty;
            Archetype = archetype ?? string.Empty;
            IntegrationMode = integrationMode ?? string.Empty;
            ManifestPath = manifestPath ?? string.Empty;
            TargetFiles = targetFiles;
            TargetLines = targetLines;
            TemplateReference = templateReference ?? string.Empty;
            DomainNouns = domainNouns ?? Array.Empty<string>();
            Behaviors = behaviors ?? Array.Empty<string>();
            Settings = settings ?? Array.Empty<SyntheticScaleSettingDefinition>();
            Resources = resources ?? Array.Empty<string>();
            Dependencies = dependencies ?? Array.Empty<string>();
            Tests = tests ?? Array.Empty<string>();
            Schemas = schemas ?? Array.Empty<string>();
            GraphStressors = graphStressors ?? Array.Empty<string>();
        }

        public string Suite { get; }

        public string PackId { get; }

        public string DisplayName { get; }

        public string Description { get; }

        public string Archetype { get; }

        public string IntegrationMode { get; }

        public string ManifestPath { get; }

        public int TargetFiles { get; }

        public int TargetLines { get; }

        public string TemplateReference { get; }

        public IReadOnlyList<string> DomainNouns { get; }

        public IReadOnlyList<string> Behaviors { get; }

        public IReadOnlyList<SyntheticScaleSettingDefinition> Settings { get; }

        public IReadOnlyList<string> Resources { get; }

        public IReadOnlyList<string> Dependencies { get; }

        public IReadOnlyList<string> Tests { get; }

        public IReadOnlyList<string> Schemas { get; }

        public IReadOnlyList<string> GraphStressors { get; }

        public string Identifier => $"{Suite}/{PackId}";
    }

    public static class SyntheticScaleManifestRepository
    {
        private const string RootEnvironmentVariable = "POWERTOYS_SYNTHETIC_SCALE_ROOT";
        private static readonly Lazy<string> SyntheticScaleRoot = new Lazy<string>(ResolveSyntheticScaleRoot);
        private static readonly Lazy<IReadOnlyList<SyntheticScaleGoldenPack>> GoldenPacks = new Lazy<IReadOnlyList<SyntheticScaleGoldenPack>>(LoadGoldenPacks);

        public static IReadOnlyList<SyntheticScaleGoldenPack> GetGoldenPacks()
        {
            return GoldenPacks.Value;
        }

        public static bool TryGetGoldenPack(string suite, string packId, out SyntheticScaleGoldenPack pack)
        {
            pack = GetGoldenPacks().FirstOrDefault(item =>
                string.Equals(item.Suite, suite, StringComparison.OrdinalIgnoreCase) &&
                string.Equals(item.PackId, packId, StringComparison.OrdinalIgnoreCase));

            return pack != null;
        }

        public static bool TryGetGoldenPackByIdentifier(string identifier, out SyntheticScaleGoldenPack pack)
        {
            pack = GetGoldenPacks().FirstOrDefault(item =>
                string.Equals(item.Identifier, identifier, StringComparison.OrdinalIgnoreCase));

            return pack != null;
        }

        public static string GetSyntheticScaleRoot()
        {
            return SyntheticScaleRoot.Value;
        }

        private static IReadOnlyList<SyntheticScaleGoldenPack> LoadGoldenPacks()
        {
            var syntheticScaleRoot = GetSyntheticScaleRoot();
            if (string.IsNullOrWhiteSpace(syntheticScaleRoot))
            {
                return Array.Empty<SyntheticScaleGoldenPack>();
            }

            var corpusPath = Path.Combine(syntheticScaleRoot, "manifests", "corpus.json");
            if (!File.Exists(corpusPath))
            {
                return Array.Empty<SyntheticScaleGoldenPack>();
            }

            try
            {
                using var document = JsonDocument.Parse(File.ReadAllText(corpusPath));
                if (!document.RootElement.TryGetProperty("goldenPacks", out var goldenPacksElement) || goldenPacksElement.ValueKind != JsonValueKind.Array)
                {
                    return Array.Empty<SyntheticScaleGoldenPack>();
                }

                var packs = new List<SyntheticScaleGoldenPack>();
                foreach (var goldenPackElement in goldenPacksElement.EnumerateArray())
                {
                    var identifier = goldenPackElement.GetString();
                    if (string.IsNullOrWhiteSpace(identifier))
                    {
                        continue;
                    }

                    var parts = identifier.Split('/', 2, StringSplitOptions.RemoveEmptyEntries);
                    if (parts.Length != 2)
                    {
                        continue;
                    }

                    var manifestPath = Path.Combine(syntheticScaleRoot, "manifests", "packs", parts[0], $"{parts[1]}.json");
                    if (!File.Exists(manifestPath))
                    {
                        continue;
                    }

                    using var packDocument = JsonDocument.Parse(File.ReadAllText(manifestPath));
                    packs.Add(ParsePackManifest(packDocument.RootElement, manifestPath));
                }

                return packs;
            }
            catch (JsonException ex)
            {
                Logger.LogError($"Failed to parse synthetic-scale manifests from {corpusPath}", ex);
                return Array.Empty<SyntheticScaleGoldenPack>();
            }
            catch (IOException ex)
            {
                Logger.LogError($"Failed to read synthetic-scale manifests from {corpusPath}", ex);
                return Array.Empty<SyntheticScaleGoldenPack>();
            }
        }

        private static SyntheticScaleGoldenPack ParsePackManifest(JsonElement element, string manifestPath)
        {
            var targetFiles = 0;
            var targetLines = 0;
            var templateReference = string.Empty;
            IReadOnlyList<string> graphStressors = Array.Empty<string>();

            if (element.TryGetProperty("generatedArtifacts", out var generatedArtifactsElement))
            {
                targetFiles = ReadInt(generatedArtifactsElement, "expectedFiles");
                targetLines = ReadInt(generatedArtifactsElement, "targetLines");
                templateReference = ReadString(generatedArtifactsElement, "templateRef");
                graphStressors = ReadStringList(generatedArtifactsElement, "graphStressors");
            }

            if ((targetFiles == 0 || targetLines == 0) && element.TryGetProperty("sizeBudget", out var sizeBudgetElement))
            {
                if (targetFiles == 0)
                {
                    targetFiles = ReadInt(sizeBudgetElement, "targetFiles");
                }

                if (targetLines == 0)
                {
                    targetLines = ReadInt(sizeBudgetElement, "targetLines");
                }
            }

            return new SyntheticScaleGoldenPack(
                ReadString(element, "suite"),
                ReadString(element, "packId"),
                ReadString(element, "displayName"),
                ReadString(element, "description"),
                ReadString(element, "archetype"),
                ReadString(element, "integrationMode"),
                manifestPath,
                targetFiles,
                targetLines,
                templateReference,
                ReadStringList(element, "domainNouns"),
                ReadStringList(element, "behaviors"),
                ReadSettings(element),
                ReadStringList(element, "resources"),
                ReadStringList(element, "dependencies"),
                ReadStringList(element, "tests"),
                ReadStringList(element, "schemas"),
                graphStressors);
        }

        private static IReadOnlyList<SyntheticScaleSettingDefinition> ReadSettings(JsonElement element)
        {
            if (!element.TryGetProperty("settings", out var settingsElement) || settingsElement.ValueKind != JsonValueKind.Array)
            {
                return Array.Empty<SyntheticScaleSettingDefinition>();
            }

            var settings = new List<SyntheticScaleSettingDefinition>();
            foreach (var item in settingsElement.EnumerateArray())
            {
                settings.Add(new SyntheticScaleSettingDefinition(
                    ReadString(item, "name"),
                    ReadString(item, "type"),
                    ReadValue(item, "default"),
                    ReadString(item, "description")));
            }

            return settings;
        }

        private static IReadOnlyList<string> ReadStringList(JsonElement element, string propertyName)
        {
            if (!element.TryGetProperty(propertyName, out var propertyElement) || propertyElement.ValueKind != JsonValueKind.Array)
            {
                return Array.Empty<string>();
            }

            var values = new List<string>();
            foreach (var item in propertyElement.EnumerateArray())
            {
                if (item.ValueKind != JsonValueKind.Null && item.ValueKind != JsonValueKind.Undefined)
                {
                    var value = item.ToString();
                    if (!string.IsNullOrWhiteSpace(value))
                    {
                        values.Add(value);
                    }
                }
            }

            return values;
        }

        private static string ReadString(JsonElement element, string propertyName)
        {
            if (!element.TryGetProperty(propertyName, out var propertyElement))
            {
                return string.Empty;
            }

            return propertyElement.ValueKind == JsonValueKind.String
                ? propertyElement.GetString() ?? string.Empty
                : propertyElement.ToString() ?? string.Empty;
        }

        private static string ReadValue(JsonElement element, string propertyName)
        {
            if (!element.TryGetProperty(propertyName, out var propertyElement))
            {
                return string.Empty;
            }

            return propertyElement.ToString() ?? string.Empty;
        }

        private static int ReadInt(JsonElement element, string propertyName)
        {
            if (!element.TryGetProperty(propertyName, out var propertyElement))
            {
                return 0;
            }

            return propertyElement.ValueKind == JsonValueKind.Number && propertyElement.TryGetInt32(out var value)
                ? value
                : 0;
        }

        private static string ResolveSyntheticScaleRoot()
        {
            foreach (var candidate in EnumerateCandidateRoots())
            {
                if (TryNormalizeRoot(candidate, out var normalizedRoot))
                {
                    return normalizedRoot;
                }
            }

            return string.Empty;
        }

        private static IEnumerable<string> EnumerateCandidateRoots()
        {
            var environmentRoot = Environment.GetEnvironmentVariable(RootEnvironmentVariable);
            if (!string.IsNullOrWhiteSpace(environmentRoot))
            {
                yield return environmentRoot;
            }

            foreach (var candidate in EnumerateAncestors(AppContext.BaseDirectory))
            {
                yield return candidate;
            }

            foreach (var candidate in EnumerateAncestors(Environment.CurrentDirectory))
            {
                yield return candidate;
            }
        }

        private static IEnumerable<string> EnumerateAncestors(string path)
        {
            if (string.IsNullOrWhiteSpace(path))
            {
                yield break;
            }

            DirectoryInfo directory;
            try
            {
                directory = new DirectoryInfo(Path.GetFullPath(path));
            }
            catch
            {
                yield break;
            }

            while (directory != null)
            {
                yield return directory.FullName;
                directory = directory.Parent;
            }
        }

        private static bool TryNormalizeRoot(string candidate, out string normalizedRoot)
        {
            normalizedRoot = string.Empty;
            if (string.IsNullOrWhiteSpace(candidate))
            {
                return false;
            }

            try
            {
                var fullPath = Path.GetFullPath(candidate);
                var directRoot = Path.Combine(fullPath, "manifests", "corpus.json");
                if (File.Exists(directRoot))
                {
                    normalizedRoot = fullPath;
                    return true;
                }

                var nestedRoot = Path.Combine(fullPath, "synthetic-scale", "manifests", "corpus.json");
                if (File.Exists(nestedRoot))
                {
                    normalizedRoot = Path.Combine(fullPath, "synthetic-scale");
                    return true;
                }
            }
            catch
            {
                return false;
            }

            return false;
        }
    }
}
