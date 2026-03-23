// Copyright (c) Microsoft Corporation
// The Microsoft Corporation licenses this file to you under the MIT license.
// See the LICENSE file in the project root for more information.

using System.Collections.Generic;
using ManagedCommon.SyntheticScale;
using Microsoft.CommandPalette.Extensions.Toolkit;
using PowerToysExtension.Commands;
using PowerToysExtension.Helpers;
using static Common.UI.SettingsDeepLink;

namespace PowerToysExtension.Modules;

internal sealed class SyntheticScaleModuleCommandProvider : ModuleCommandProvider
{
    public override IEnumerable<ListItem> BuildCommands()
    {
        if (!SyntheticScaleManifestRepository.TryGetGoldenPack("SearchIndexing", "connector-01-palette-extension", out var paletteExtensionPack))
        {
            yield break;
        }

        yield return new ListItem(new OpenInSettingsCommand(SettingsWindow.PaletteExtension, paletteExtensionPack.DisplayName) { Id = "com.microsoft.powertoys.synthetic.paletteExtension.openSettings" })
        {
            Title = paletteExtensionPack.DisplayName,
            Subtitle = paletteExtensionPack.Description,
            Icon = SettingsWindow.CmdPal.ModuleIcon(),
        };
    }
}
