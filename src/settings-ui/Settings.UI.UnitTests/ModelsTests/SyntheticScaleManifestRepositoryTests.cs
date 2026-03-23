// Copyright (c) Microsoft Corporation
// The Microsoft Corporation licenses this file to you under the MIT license.
// See the LICENSE file in the project root for more information.

using System.Linq;
using ManagedCommon.SyntheticScale;
using Microsoft.PowerToys.Settings.UI.Library;
using Microsoft.VisualStudio.TestTools.UnitTesting;

namespace CommonLibTest
{
    [TestClass]
    public class SyntheticScaleManifestRepositoryTests
    {
        [TestMethod]
        public void GoldenManifestRepository_ShouldLoadContractGoldenPacks()
        {
            var packs = SyntheticScaleManifestRepository.GetGoldenPacks();

            Assert.AreEqual(6, packs.Count, "The synthetic-scale corpus should expose exactly six golden packs.");
            Assert.IsTrue(packs.Any(pack => pack.Identifier == "WindowDisplayPolicy/interactive-01-window-policy-studio"));
            Assert.IsTrue(packs.Any(pack => pack.Identifier == "WorkspaceAutomation/interactive-01-orchestration-studio"));
            Assert.IsTrue(packs.Any(pack => pack.Identifier == "PreviewTransforms/provider-01-preview-provider-fabric"));
            Assert.IsTrue(packs.Any(pack => pack.Identifier == "SearchIndexing/connector-01-palette-extension"));
            Assert.IsTrue(packs.Any(pack => pack.Identifier == "SDKExtensions/connector-01-launcher-extension-broker"));
            Assert.IsTrue(packs.Any(pack => pack.Identifier == "ComplianceDSC/toolchain-01-policy-baseline-forge"));
        }

        [TestMethod]
        public void SyntheticSettings_ShouldSeedManifestAlignedDefaults()
        {
            var windowPolicySettings = new SyntheticWindowPolicySettings();
            var previewSettings = new SyntheticPreviewProviderSettings();
            var policyBaselineSettings = new SyntheticPolicyBaselineSettings();

            Assert.AreEqual("arrange", windowPolicySettings.Properties.SelectedBehavior.Value);
            Assert.AreEqual("WindowResource", windowPolicySettings.Properties.SelectedResource.Value);
            Assert.AreEqual("render", previewSettings.Properties.SelectedBehavior.Value);
            Assert.AreEqual("PreviewResource", previewSettings.Properties.SelectedResource.Value);
            Assert.AreEqual("audit", policyBaselineSettings.Properties.SelectedBehavior.Value);
            Assert.AreEqual("PolicyResource", policyBaselineSettings.Properties.SelectedResource.Value);
        }
    }
}
