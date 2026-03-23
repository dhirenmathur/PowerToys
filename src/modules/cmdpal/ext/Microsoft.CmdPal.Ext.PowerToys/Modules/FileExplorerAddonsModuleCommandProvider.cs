// Copyright (c) Microsoft Corporation
// The Microsoft Corporation licenses this file to you under the MIT license.
// See the LICENSE file in the project root for more information.

using System.Collections.Generic;
using ManagedCommon.SyntheticScale;
using Microsoft.CommandPalette.Extensions.Toolkit;
using PowerToysExtension.Commands;
using PowerToysExtension.Helpers;
using PowerToysExtension.Properties;
using static Common.UI.SettingsDeepLink;

namespace PowerToysExtension.Modules;

internal sealed class FileExplorerAddonsModuleCommandProvider : ModuleCommandProvider
{
    public override IEnumerable<ListItem> BuildCommands()
    {
        var title = SettingsWindow.FileExplorer.ModuleDisplayName();
        var icon = SettingsWindow.FileExplorer.ModuleIcon();

        yield return new ListItem(new OpenInSettingsCommand(SettingsWindow.FileExplorer, title) { Id = "com.microsoft.powertoys.fileExplorerAddons.openSettings" })
        {
            Title = title,
            Subtitle = Resources.FileExplorerAddons_Settings_Subtitle,
            Icon = icon,
        };

        if (SyntheticScaleManifestRepository.TryGetGoldenPack("PreviewTransforms", "provider-01-preview-provider-fabric", out var previewProviderPack))
        {
            yield return new ListItem(new OpenInSettingsCommand(SettingsWindow.PreviewProviderFabric, previewProviderPack.DisplayName) { Id = "com.microsoft.powertoys.synthetic.previewProviderFabric.openSettings" })
            {
                Title = previewProviderPack.DisplayName,
                Subtitle = previewProviderPack.Description,
                Icon = icon,
            };
        }
    }
}
