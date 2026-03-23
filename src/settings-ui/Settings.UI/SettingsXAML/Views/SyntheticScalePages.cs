// Copyright (c) Microsoft Corporation
// The Microsoft Corporation licenses this file to you under the MIT license.
// See the LICENSE file in the project root for more information.

using Microsoft.PowerToys.Settings.UI.ViewModels;

namespace Microsoft.PowerToys.Settings.UI.Views
{
    public sealed class SyntheticWindowPolicyPage : SyntheticGoldenPackPage
    {
        public SyntheticWindowPolicyPage()
            : base(new SyntheticWindowPolicyViewModel())
        {
        }
    }

    public sealed class SyntheticOrchestrationStudioPage : SyntheticGoldenPackPage
    {
        public SyntheticOrchestrationStudioPage()
            : base(new SyntheticOrchestrationViewModel())
        {
        }
    }

    public sealed class SyntheticPreviewProviderFabricPage : SyntheticGoldenPackPage
    {
        public SyntheticPreviewProviderFabricPage()
            : base(new SyntheticPreviewProviderViewModel())
        {
        }
    }

    public sealed class SyntheticPaletteExtensionPage : SyntheticGoldenPackPage
    {
        public SyntheticPaletteExtensionPage()
            : base(new SyntheticPaletteExtensionViewModel())
        {
        }
    }

    public sealed class SyntheticLauncherExtensionBrokerPage : SyntheticGoldenPackPage
    {
        public SyntheticLauncherExtensionBrokerPage()
            : base(new SyntheticLauncherExtensionViewModel())
        {
        }
    }
}
