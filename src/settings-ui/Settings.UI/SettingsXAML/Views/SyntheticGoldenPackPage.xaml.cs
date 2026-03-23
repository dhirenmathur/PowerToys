// Copyright (c) Microsoft Corporation
// The Microsoft Corporation licenses this file to you under the MIT license.
// See the LICENSE file in the project root for more information.

using Microsoft.PowerToys.Settings.UI.Helpers;
using Microsoft.PowerToys.Settings.UI.ViewModels;

namespace Microsoft.PowerToys.Settings.UI.Views
{
    public partial class SyntheticGoldenPackPage : NavigablePage
    {
        public SyntheticGoldenPackViewModel ViewModel { get; }

        public SyntheticGoldenPackPage()
            : this(new SyntheticWindowPolicyViewModel())
        {
        }

        protected SyntheticGoldenPackPage(SyntheticGoldenPackViewModel viewModel)
        {
            ViewModel = viewModel;
            InitializeComponent();
            DataContext = ViewModel;
        }
    }
}
