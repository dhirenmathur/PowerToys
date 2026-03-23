// Copyright (c) Microsoft Corporation
// The Microsoft Corporation licenses this file to you under the MIT license.
// See the LICENSE file in the project root for more information.

using System.Text.Json.Serialization;
using Microsoft.PowerToys.Settings.UI.Library.Interfaces;

namespace Microsoft.PowerToys.Settings.UI.Library
{
    public class SyntheticGoldenPackProperties
    {
        public SyntheticGoldenPackProperties()
        {
            Enabled = new BoolProperty(true);
            SelectedBehavior = new StringProperty(string.Empty);
            SelectedResource = new StringProperty(string.Empty);
            RefreshInterval = new IntProperty(30);
            Notes = new StringProperty(string.Empty);
        }

        [JsonPropertyName("enabled")]
        public BoolProperty Enabled { get; set; }

        [JsonPropertyName("selected_behavior")]
        public StringProperty SelectedBehavior { get; set; }

        [JsonPropertyName("selected_resource")]
        public StringProperty SelectedResource { get; set; }

        [JsonPropertyName("refresh_interval")]
        public IntProperty RefreshInterval { get; set; }

        [JsonPropertyName("notes")]
        public StringProperty Notes { get; set; }
    }

    public abstract class SyntheticGoldenPackSettingsBase : BasePTModuleSettings, ISettingsConfig
    {
        protected SyntheticGoldenPackSettingsBase(string moduleName, string defaultBehavior, string defaultResource)
        {
            Name = moduleName;
            Version = "1";
            Properties = new SyntheticGoldenPackProperties
            {
                Enabled = new BoolProperty(true),
                SelectedBehavior = new StringProperty(defaultBehavior ?? string.Empty),
                SelectedResource = new StringProperty(defaultResource ?? string.Empty),
                RefreshInterval = new IntProperty(30),
                Notes = new StringProperty(string.Empty),
            };
        }

        [JsonPropertyName("properties")]
        public SyntheticGoldenPackProperties Properties { get; set; }

        public string GetModuleName()
        {
            return Name;
        }

        public bool UpgradeSettingsConfiguration()
        {
            return false;
        }
    }

    public sealed class SyntheticWindowPolicySettings : SyntheticGoldenPackSettingsBase
    {
        public const string ModuleName = "Synthetic Window Policy Studio";

        public SyntheticWindowPolicySettings()
            : base(ModuleName, "arrange", "WindowResource")
        {
        }
    }

    public sealed class SyntheticOrchestrationSettings : SyntheticGoldenPackSettingsBase
    {
        public const string ModuleName = "Synthetic Orchestration Studio";

        public SyntheticOrchestrationSettings()
            : base(ModuleName, "restore", "WorkspaceResource")
        {
        }
    }

    public sealed class SyntheticPreviewProviderSettings : SyntheticGoldenPackSettingsBase
    {
        public const string ModuleName = "Synthetic Preview Provider Fabric";

        public SyntheticPreviewProviderSettings()
            : base(ModuleName, "render", "PreviewResource")
        {
        }
    }

    public sealed class SyntheticPaletteExtensionSettings : SyntheticGoldenPackSettingsBase
    {
        public const string ModuleName = "Synthetic Palette Extension";

        public SyntheticPaletteExtensionSettings()
            : base(ModuleName, "crawl", "QueryResource")
        {
        }
    }

    public sealed class SyntheticLauncherExtensionSettings : SyntheticGoldenPackSettingsBase
    {
        public const string ModuleName = "Synthetic Launcher Extension Broker";

        public SyntheticLauncherExtensionSettings()
            : base(ModuleName, "host", "SDKResource")
        {
        }
    }

    public sealed class SyntheticPolicyBaselineSettings : SyntheticGoldenPackSettingsBase
    {
        public const string ModuleName = "Synthetic Policy Baseline Forge";

        public SyntheticPolicyBaselineSettings()
            : base(ModuleName, "audit", "PolicyResource")
        {
        }
    }
}
