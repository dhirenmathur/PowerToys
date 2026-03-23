// Copyright (c) Microsoft Corporation
// The Microsoft Corporation licenses this file to you under the MIT license.
// See the LICENSE file in the project root for more information.

using System;
using System.Collections.Generic;
using System.Linq;
using ManagedCommon;
using ManagedCommon.SyntheticScale;
using Microsoft.PowerToys.Settings.UI.Library;
using Microsoft.PowerToys.Settings.UI.Library.Helpers;

namespace Microsoft.PowerToys.Settings.UI.ViewModels
{
    public abstract class SyntheticGoldenPackViewModel : Observable
    {
        private readonly SettingsUtils _settingsUtils;
        private readonly SyntheticGoldenPackSettingsBase _settings;
        private readonly SyntheticScaleGoldenPack _pack;

        protected SyntheticGoldenPackViewModel(SyntheticGoldenPackSettingsBase settings, string suite, string packId)
        {
            _settings = settings ?? throw new ArgumentNullException(nameof(settings));
            _settingsUtils = SettingsUtils.Default;
            SyntheticScaleManifestRepository.TryGetGoldenPack(suite, packId, out _pack);

            if (string.IsNullOrWhiteSpace(_settings.Properties.SelectedBehavior.Value) && BehaviorOptions.Count > 0)
            {
                _settings.Properties.SelectedBehavior.Value = BehaviorOptions[0];
            }

            if (string.IsNullOrWhiteSpace(_settings.Properties.SelectedResource.Value) && ResourceOptions.Count > 0)
            {
                _settings.Properties.SelectedResource.Value = ResourceOptions[0];
            }
        }

        public bool ManifestAvailable => _pack != null;

        public string DisplayName => _pack?.DisplayName ?? _settings.Name;

        public string Description => _pack?.Description ?? "Synthetic-scale manifest data is not currently available from this runtime environment.";

        public string Suite => _pack?.Suite ?? "SyntheticScale";

        public string PackId => _pack?.PackId ?? string.Empty;

        public string Archetype => _pack?.Archetype ?? string.Empty;

        public string IntegrationMode => _pack?.IntegrationMode ?? string.Empty;

        public string ManifestPath => _pack?.ManifestPath ?? "Set POWERTOYS_SYNTHETIC_SCALE_ROOT to the repo root or synthetic-scale root to enable manifest-backed views.";

        public string SettingsFilePath => _settingsUtils.GetSettingsFilePath(_settings.GetModuleName());

        public IReadOnlyList<string> BehaviorOptions => _pack?.Behaviors ?? Array.Empty<string>();

        public IReadOnlyList<string> ResourceOptions => _pack?.Resources ?? Array.Empty<string>();

        public string DomainSummary => JoinOrFallback(_pack?.DomainNouns, "Manifest data unavailable");

        public string DependencySummary => JoinOrFallback(_pack?.Dependencies, "Manifest data unavailable");

        public string SchemaSummary => JoinOrFallback(_pack?.Schemas, "Manifest data unavailable");

        public string TestSummary => JoinOrFallback(_pack?.Tests, "Manifest data unavailable");

        public string StressorSummary => JoinOrFallback(_pack?.GraphStressors, "Manifest data unavailable");

        public string SettingsSummary => _pack == null
            ? "Manifest data unavailable"
            : string.Join(Environment.NewLine, _pack.Settings.Select(setting => $"{setting.Name} ({setting.Type}) = {setting.DefaultValue}"));

        public string BudgetSummary => _pack == null
            ? "Manifest data unavailable"
            : $"{_pack.TargetFiles} files / {_pack.TargetLines} target LOC via {_pack.TemplateReference}";

        public string StatusMessage => ManifestAvailable
            ? $"Loaded {DisplayName} from {ManifestPath}"
            : "Synthetic-scale manifests were not found. The page still persists experimental settings locally.";

        public bool IsEnabled
        {
            get => _settings.Properties.Enabled.Value;
            set
            {
                if (_settings.Properties.Enabled.Value != value)
                {
                    _settings.Properties.Enabled.Value = value;
                    SaveSettings();
                    OnPropertyChanged();
                }
            }
        }

        public string SelectedBehavior
        {
            get => _settings.Properties.SelectedBehavior.Value;
            set
            {
                var normalizedValue = value ?? string.Empty;
                if (_settings.Properties.SelectedBehavior.Value != normalizedValue)
                {
                    _settings.Properties.SelectedBehavior.Value = normalizedValue;
                    SaveSettings();
                    OnPropertyChanged();
                }
            }
        }

        public string SelectedResource
        {
            get => _settings.Properties.SelectedResource.Value;
            set
            {
                var normalizedValue = value ?? string.Empty;
                if (_settings.Properties.SelectedResource.Value != normalizedValue)
                {
                    _settings.Properties.SelectedResource.Value = normalizedValue;
                    SaveSettings();
                    OnPropertyChanged();
                }
            }
        }

        public string RefreshIntervalText
        {
            get => _settings.Properties.RefreshInterval.Value.ToString();
            set
            {
                if (int.TryParse(value, out var refreshInterval))
                {
                    refreshInterval = Math.Clamp(refreshInterval, 1, 3600);
                    if (_settings.Properties.RefreshInterval.Value != refreshInterval)
                    {
                        _settings.Properties.RefreshInterval.Value = refreshInterval;
                        SaveSettings();
                        OnPropertyChanged();
                    }
                }
            }
        }

        public string Notes
        {
            get => _settings.Properties.Notes.Value;
            set
            {
                var normalizedValue = value ?? string.Empty;
                if (_settings.Properties.Notes.Value != normalizedValue)
                {
                    _settings.Properties.Notes.Value = normalizedValue;
                    SaveSettings();
                    OnPropertyChanged();
                }
            }
        }

        private void SaveSettings()
        {
            try
            {
                _settingsUtils.SaveSettings(_settings.ToJsonString(), _settings.GetModuleName());
            }
            catch (Exception ex)
            {
                Logger.LogError($"Failed to save synthetic settings for {_settings.GetModuleName()}", ex);
            }
        }

        private static string JoinOrFallback(IReadOnlyList<string> values, string fallback)
        {
            return values != null && values.Count > 0
                ? string.Join(", ", values)
                : fallback;
        }
    }

    public sealed class SyntheticWindowPolicyViewModel : SyntheticGoldenPackViewModel
    {
        public SyntheticWindowPolicyViewModel()
            : base(SettingsRepository<SyntheticWindowPolicySettings>.GetInstance(SettingsUtils.Default).SettingsConfig, "WindowDisplayPolicy", "interactive-01-window-policy-studio")
        {
        }
    }

    public sealed class SyntheticOrchestrationViewModel : SyntheticGoldenPackViewModel
    {
        public SyntheticOrchestrationViewModel()
            : base(SettingsRepository<SyntheticOrchestrationSettings>.GetInstance(SettingsUtils.Default).SettingsConfig, "WorkspaceAutomation", "interactive-01-orchestration-studio")
        {
        }
    }

    public sealed class SyntheticPreviewProviderViewModel : SyntheticGoldenPackViewModel
    {
        public SyntheticPreviewProviderViewModel()
            : base(SettingsRepository<SyntheticPreviewProviderSettings>.GetInstance(SettingsUtils.Default).SettingsConfig, "PreviewTransforms", "provider-01-preview-provider-fabric")
        {
        }
    }

    public sealed class SyntheticPaletteExtensionViewModel : SyntheticGoldenPackViewModel
    {
        public SyntheticPaletteExtensionViewModel()
            : base(SettingsRepository<SyntheticPaletteExtensionSettings>.GetInstance(SettingsUtils.Default).SettingsConfig, "SearchIndexing", "connector-01-palette-extension")
        {
        }
    }

    public sealed class SyntheticLauncherExtensionViewModel : SyntheticGoldenPackViewModel
    {
        public SyntheticLauncherExtensionViewModel()
            : base(SettingsRepository<SyntheticLauncherExtensionSettings>.GetInstance(SettingsUtils.Default).SettingsConfig, "SDKExtensions", "connector-01-launcher-extension-broker")
        {
        }
    }
}
