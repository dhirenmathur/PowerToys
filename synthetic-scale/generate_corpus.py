#!/usr/bin/env python3
from __future__ import annotations

import argparse
import csv
import hashlib
import json
import os
import random
import shutil
import subprocess
from collections import Counter, defaultdict
from pathlib import Path
from typing import Dict, Iterable, List, Tuple
from uuid import uuid5, NAMESPACE_URL


ROOT = Path(__file__).resolve().parent
MANIFEST_ROOT = ROOT / "manifests"
TEMPLATE_ROOT = ROOT / "templates"
SUITES_ROOT = ROOT / "suites"


SUITE_DEFINITIONS = {
    "SearchIndexing": {
        "displayName": "Search Indexing",
        "domain": "indexing, catalog fusion, ranking, and graph-driven retrieval",
        "nouns": [
            "Query",
            "Catalog",
            "Segment",
            "Shard",
            "Ranking",
            "Crawler",
            "Corpus",
            "Graph",
            "Signal",
            "Snapshot",
            "Merge",
            "Vector",
        ],
        "verbs": ["crawl", "rank", "merge", "score", "segment", "hydrate", "stitch", "prune"],
        "packKinds": {
            "InteractiveModule": ["Workbench", "Studio", "Console", "Dashboard", "Explorer", "Tuner"],
            "ProviderPack": ["ProviderFabric", "PreviewProvider", "ResolutionHub", "IndexMirror", "SignalCatalog", "QueryRegistry"],
            "ConnectorPack": ["PaletteExtension", "LauncherPlugin", "BridgeBroker", "QueryConnector", "IndexGateway", "HarvestBridge", "SignalExtension"],
            "ToolchainPack": ["PipelineForge", "AuditToolkit", "SchemaAssembler", "ReplayMigrator", "ManifestForge", "SnapshotAuditor"],
        },
    },
    "PreviewTransforms": {
        "displayName": "Preview Transforms",
        "domain": "preview rendering, transforms, thumbnails, and document pipelines",
        "nouns": [
            "Preview",
            "Thumbnail",
            "Document",
            "Canvas",
            "Page",
            "Transform",
            "Render",
            "Asset",
            "Palette",
            "Decoder",
            "Overlay",
            "Viewport",
        ],
        "verbs": ["render", "decode", "thumbnail", "overlay", "highlight", "materialize", "compose", "measure"],
        "packKinds": {
            "InteractiveModule": ["PreviewStudio", "TransformBoard", "RenderConsole", "CanvasExplorer", "OverlayDesigner", "ViewportInspector"],
            "ProviderPack": ["PreviewProviderFabric", "DecoderRegistry", "ThumbnailCatalog", "CanvasResolver", "OverlayProvider", "ViewportProvider"],
            "ConnectorPack": ["PreviewExtension", "CanvasBridge", "RenderPlugin", "TransformConnector", "ViewportGateway", "OverlayExtension", "PreviewRelay"],
            "ToolchainPack": ["RenderForge", "AssetAssembler", "PreviewMigrator", "PaletteToolkit", "ThumbnailAudit", "OverlayCompiler"],
        },
    },
    "WorkspaceAutomation": {
        "displayName": "Workspace Automation",
        "domain": "workspace orchestration, macro playback, templates, and automation policies",
        "nouns": [
            "Workspace",
            "Scenario",
            "Template",
            "Macro",
            "Session",
            "Trigger",
            "Routine",
            "Schedule",
            "State",
            "Layout",
            "Activation",
            "Checkpoint",
        ],
        "verbs": ["restore", "capture", "activate", "schedule", "checkpoint", "replay", "branch", "compose"],
        "packKinds": {
            "InteractiveModule": ["OrchestrationStudio", "SessionWorkbench", "RoutineConsole", "TemplateBoard", "MacroExplorer", "LayoutControl"],
            "ProviderPack": ["WorkspaceProvider", "TemplateCatalog", "SessionResolver", "RoutineRegistry", "CheckpointStore", "ActivationProvider"],
            "ConnectorPack": ["WorkspaceExtension", "LayoutBridge", "ScheduleConnector", "RoutineGateway", "ActivationBroker", "MacroExtension", "ScenarioPlugin"],
            "ToolchainPack": ["WorkspaceForge", "RoutineMigrator", "TemplateToolkit", "ScheduleAuditor", "MacroAssembler", "CheckpointCompiler"],
        },
    },
    "WindowDisplayPolicy": {
        "displayName": "Window Display Policy",
        "domain": "window zoning, display policy, focus coordination, and monitor topology",
        "nouns": [
            "Window",
            "Display",
            "Focus",
            "Policy",
            "Topology",
            "Zone",
            "Monitor",
            "Surface",
            "Arrangement",
            "Anchor",
            "Affinity",
            "Viewport",
        ],
        "verbs": ["arrange", "focus", "zone", "pin", "rebalance", "route", "stitch", "project"],
        "packKinds": {
            "InteractiveModule": ["WindowPolicyStudio", "DisplayConsole", "ZoneDesigner", "FocusDashboard", "TopologyExplorer", "AnchorWorkbench"],
            "ProviderPack": ["DisplayProvider", "PolicyCatalog", "TopologyResolver", "ZoneRegistry", "AffinityProvider", "ViewportStore"],
            "ConnectorPack": ["DisplayExtension", "ZoneBridge", "PolicyConnector", "FocusGateway", "TopologyPlugin", "AnchorExtension", "WindowBroker"],
            "ToolchainPack": ["PolicyForge", "TopologyAssembler", "ZoneMigrator", "DisplayToolkit", "MonitorAudit", "AffinityCompiler"],
        },
    },
    "FileRegistryOps": {
        "displayName": "File Registry Operations",
        "domain": "file metadata, registry mutation, rename policies, and content operations",
        "nouns": [
            "File",
            "Registry",
            "Rename",
            "Metadata",
            "Policy",
            "Entry",
            "Manifest",
            "Rule",
            "Snapshot",
            "Operation",
            "Catalog",
            "Directive",
        ],
        "verbs": ["rename", "normalize", "mutate", "snapshot", "validate", "catalog", "reconcile", "cleanup"],
        "packKinds": {
            "InteractiveModule": ["RegistryStudio", "FileConsole", "RenameBoard", "MetadataExplorer", "PolicyInspector", "SnapshotDashboard"],
            "ProviderPack": ["RegistryProvider", "FileCatalog", "RuleResolver", "MetadataStore", "DirectiveProvider", "ManifestRegistry"],
            "ConnectorPack": ["RegistryExtension", "FileBridge", "PolicyConnector", "RenameGateway", "DirectivePlugin", "CatalogExtension", "SnapshotBroker"],
            "ToolchainPack": ["RegistryForge", "MetadataAssembler", "RenameMigrator", "PolicyToolkit", "SnapshotAudit", "DirectiveCompiler"],
        },
    },
    "RemoteCollab": {
        "displayName": "Remote Collaboration",
        "domain": "session brokering, remote overlays, synchronized state, and collaboration flows",
        "nouns": [
            "Remote",
            "Session",
            "Overlay",
            "Broker",
            "Channel",
            "State",
            "Meeting",
            "Relay",
            "Cursor",
            "Presence",
            "Device",
            "Signal",
        ],
        "verbs": ["relay", "synchronize", "broadcast", "broker", "overlay", "capture", "handoff", "merge"],
        "packKinds": {
            "InteractiveModule": ["RemoteStudio", "SessionConsole", "OverlayBoard", "PresenceDashboard", "SignalExplorer", "RelayControl"],
            "ProviderPack": ["RemoteProvider", "SessionCatalog", "OverlayResolver", "PresenceRegistry", "SignalProvider", "ChannelStore"],
            "ConnectorPack": ["RemoteExtension", "RelayBridge", "SessionConnector", "PresenceGateway", "OverlayPlugin", "SignalExtension", "CursorBroker"],
            "ToolchainPack": ["RemoteForge", "SessionAssembler", "OverlayMigrator", "PresenceToolkit", "RelayAudit", "SignalCompiler"],
        },
    },
    "DeviceInputLab": {
        "displayName": "Device Input Lab",
        "domain": "device telemetry, input routing, hardware experiments, and low-level drivers",
        "nouns": [
            "Device",
            "Input",
            "Controller",
            "Sensor",
            "Bus",
            "Signal",
            "Capture",
            "Driver",
            "Latency",
            "Probe",
            "Gesture",
            "Sequence",
        ],
        "verbs": ["capture", "route", "sample", "probe", "debounce", "measure", "replay", "synthesize"],
        "packKinds": {
            "InteractiveModule": ["DeviceStudio", "InputConsole", "SensorBoard", "LatencyDashboard", "GestureExplorer", "ProbeControl"],
            "ProviderPack": ["InputProvider", "DeviceCatalog", "SignalResolver", "ProbeRegistry", "LatencyProvider", "SequenceStore"],
            "ConnectorPack": ["InputExtension", "SignalBridge", "DriverConnector", "GestureGateway", "ProbePlugin", "LatencyExtension", "CaptureBroker"],
            "ToolchainPack": ["DeviceForge", "SignalAssembler", "ProbeMigrator", "LatencyToolkit", "CaptureAudit", "DriverCompiler"],
        },
    },
    "ComplianceDSC": {
        "displayName": "Compliance DSC",
        "domain": "policy baselines, DSC resources, configuration drift, and compliance reporting",
        "nouns": [
            "Policy",
            "Baseline",
            "Configuration",
            "Drift",
            "Resource",
            "Audit",
            "State",
            "Evidence",
            "Report",
            "Remediation",
            "Template",
            "Control",
        ],
        "verbs": ["audit", "enforce", "remediate", "snapshot", "evaluate", "report", "diff", "baseline"],
        "packKinds": {
            "InteractiveModule": ["PolicyStudio", "BaselineConsole", "AuditBoard", "DriftDashboard", "EvidenceExplorer", "RemediationControl"],
            "ProviderPack": ["PolicyProvider", "BaselineCatalog", "DriftResolver", "ResourceRegistry", "EvidenceProvider", "ControlStore"],
            "ConnectorPack": ["PolicyExtension", "DriftBridge", "AuditConnector", "EvidenceGateway", "RemediationPlugin", "ControlExtension", "BaselineBroker"],
            "ToolchainPack": ["PolicyBaselineForge", "ResourceAssembler", "AuditMigrator", "DriftToolkit", "EvidenceAudit", "ControlCompiler"],
        },
    },
    "AnalyticsData": {
        "displayName": "Analytics Data",
        "domain": "metrics pipelines, experiment analysis, datasets, and reporting workflows",
        "nouns": [
            "Metric",
            "Dataset",
            "Experiment",
            "Series",
            "Forecast",
            "Dashboard",
            "Model",
            "Baseline",
            "Signal",
            "Trace",
            "Audit",
            "Warehouse",
        ],
        "verbs": ["aggregate", "forecast", "segment", "report", "materialize", "normalize", "sample", "compare"],
        "packKinds": {
            "InteractiveModule": ["MetricsStudio", "DatasetConsole", "ExperimentBoard", "ForecastDashboard", "SeriesExplorer", "AuditControl"],
            "ProviderPack": ["DatasetProvider", "MetricsCatalog", "ExperimentResolver", "SignalRegistry", "ForecastProvider", "WarehouseStore"],
            "ConnectorPack": ["AnalyticsExtension", "DatasetBridge", "MetricsConnector", "ForecastGateway", "WarehousePlugin", "SignalExtension", "TraceBroker"],
            "ToolchainPack": ["AnalyticsForge", "DatasetAssembler", "ForecastMigrator", "MetricsToolkit", "TraceAudit", "WarehouseCompiler"],
        },
    },
    "DeploymentInstaller": {
        "displayName": "Deployment Installer",
        "domain": "packaging, upgrade flows, installers, migration scripts, and distribution layouts",
        "nouns": [
            "Installer",
            "Package",
            "Upgrade",
            "Bundle",
            "Migration",
            "Feed",
            "Channel",
            "Manifest",
            "Layout",
            "Bootstrap",
            "Repair",
            "Archive",
        ],
        "verbs": ["package", "repair", "upgrade", "bundle", "stage", "bootstrap", "mirror", "archive"],
        "packKinds": {
            "InteractiveModule": ["PackageStudio", "UpgradeConsole", "BundleBoard", "LayoutDashboard", "BootstrapExplorer", "RepairControl"],
            "ProviderPack": ["PackageProvider", "UpgradeCatalog", "LayoutResolver", "BundleRegistry", "ChannelProvider", "ArchiveStore"],
            "ConnectorPack": ["InstallerExtension", "BundleBridge", "UpgradeConnector", "ChannelGateway", "LayoutPlugin", "ArchiveExtension", "PackageBroker"],
            "ToolchainPack": ["InstallerForge", "BundleAssembler", "UpgradeMigrator", "ChannelToolkit", "RepairAudit", "ArchiveCompiler"],
        },
    },
    "SDKExtensions": {
        "displayName": "SDK Extensions",
        "domain": "SDK abstractions, extension hosting, plugin contracts, and toolkit packaging",
        "nouns": [
            "SDK",
            "Extension",
            "Contract",
            "Toolkit",
            "Host",
            "Command",
            "Palette",
            "Launcher",
            "Registry",
            "Schema",
            "Surface",
            "Binding",
        ],
        "verbs": ["host", "bind", "surface", "package", "resolve", "emit", "discover", "compose"],
        "packKinds": {
            "InteractiveModule": ["SdkStudio", "HostConsole", "ToolkitBoard", "PaletteDashboard", "BindingExplorer", "SchemaControl"],
            "ProviderPack": ["ExtensionProvider", "ContractCatalog", "HostResolver", "ToolkitRegistry", "BindingProvider", "SchemaStore"],
            "ConnectorPack": ["LauncherExtensionBroker", "PaletteBridge", "HostConnector", "ToolkitGateway", "BindingPlugin", "SchemaExtension", "SurfaceBroker"],
            "ToolchainPack": ["SdkForge", "ContractAssembler", "HostMigrator", "ToolkitAudit", "SchemaCompiler", "BindingToolkit"],
        },
    },
    "LegacyToolchain": {
        "displayName": "Legacy Toolchain",
        "domain": "legacy builds, conversion tooling, migration scripts, and compatibility surfaces",
        "nouns": [
            "Legacy",
            "Migration",
            "Compatibility",
            "Bridge",
            "Adapter",
            "Script",
            "Converter",
            "Replay",
            "Archive",
            "Manifest",
            "Shim",
            "Batch",
        ],
        "verbs": ["migrate", "bridge", "convert", "replay", "shim", "stage", "repair", "normalize"],
        "packKinds": {
            "InteractiveModule": ["LegacyStudio", "MigrationConsole", "CompatibilityBoard", "BridgeDashboard", "ArchiveExplorer", "ShimControl"],
            "ProviderPack": ["LegacyProvider", "MigrationCatalog", "CompatibilityResolver", "BridgeRegistry", "ArchiveProvider", "ShimStore"],
            "ConnectorPack": ["LegacyExtension", "BridgeConnector", "MigrationGateway", "CompatibilityPlugin", "ArchiveExtension", "ShimBroker", "ReplayBridge"],
            "ToolchainPack": ["LegacyForge", "MigrationAssembler", "CompatibilityMigrator", "BridgeToolkit", "ArchiveAudit", "ShimCompiler"],
        },
    },
}


DEFAULT_TEMPLATE_SPECS = {
    "InteractiveModule": {
        "targetFiles": 220,
        "targetLines": 90000,
        "categories": {
            "csharp": 48,
            "c": 15,
            "cpp": 6,
            "header": 20,
            "xaml": 5,
            "xml": 73,
            "json": 8,
            "markdown": 8,
            "html": 3,
            "javascript": 3,
            "msbuild": 8,
            "wix": 4,
            "csv": 4,
            "sql": 3,
            "powershell": 3,
            "shell": 1,
            "perl": 1,
            "batch": 2,
            "idl": 1,
            "def": 1,
            "rc": 1,
            "css": 1,
            "solution": 1,
        },
        "weights": {
            "xml": 0.60,
            "csharp": 0.17,
            "c": 0.09,
            "header": 0.04,
            "cpp": 0.02,
            "xaml": 0.01,
            "json": 0.01,
            "markdown": 0.015,
            "html": 0.005,
            "javascript": 0.004,
            "msbuild": 0.01,
            "wix": 0.006,
            "csv": 0.007,
            "sql": 0.003,
            "powershell": 0.003,
            "shell": 0.001,
            "perl": 0.001,
            "batch": 0.0015,
            "idl": 0.0008,
            "def": 0.0002,
            "rc": 0.0005,
            "css": 0.0005,
            "solution": 0.0005,
        },
    },
    "ProviderPack": {
        "targetFiles": 250,
        "targetLines": 105000,
        "categories": {
            "csharp": 52,
            "c": 20,
            "cpp": 8,
            "header": 24,
            "xaml": 4,
            "xml": 85,
            "json": 8,
            "markdown": 8,
            "html": 3,
            "javascript": 3,
            "msbuild": 10,
            "wix": 5,
            "csv": 4,
            "sql": 3,
            "powershell": 3,
            "shell": 1,
            "perl": 1,
            "batch": 2,
            "idl": 1,
            "def": 1,
            "rc": 1,
            "css": 1,
            "solution": 1,
            "xsd": 1,
        },
        "weights": {
            "xml": 0.61,
            "csharp": 0.18,
            "c": 0.10,
            "header": 0.04,
            "cpp": 0.025,
            "xaml": 0.008,
            "json": 0.012,
            "markdown": 0.015,
            "html": 0.005,
            "javascript": 0.004,
            "msbuild": 0.01,
            "wix": 0.006,
            "csv": 0.006,
            "sql": 0.004,
            "powershell": 0.003,
            "shell": 0.001,
            "perl": 0.001,
            "batch": 0.0015,
            "idl": 0.0008,
            "def": 0.0002,
            "rc": 0.0005,
            "css": 0.0005,
            "solution": 0.0005,
            "xsd": 0.001,
        },
    },
    "ConnectorPack": {
        "targetFiles": 260,
        "targetLines": 120000,
        "categories": {
            "csharp": 56,
            "c": 18,
            "cpp": 8,
            "header": 22,
            "xaml": 5,
            "xml": 90,
            "json": 12,
            "markdown": 7,
            "html": 4,
            "javascript": 4,
            "msbuild": 10,
            "wix": 4,
            "csv": 4,
            "sql": 3,
            "powershell": 3,
            "shell": 2,
            "perl": 1,
            "batch": 2,
            "idl": 1,
            "def": 1,
            "rc": 1,
            "css": 1,
            "solution": 1,
        },
        "weights": {
            "xml": 0.58,
            "csharp": 0.19,
            "c": 0.09,
            "header": 0.035,
            "cpp": 0.025,
            "xaml": 0.008,
            "json": 0.02,
            "markdown": 0.013,
            "html": 0.006,
            "javascript": 0.005,
            "msbuild": 0.01,
            "wix": 0.005,
            "csv": 0.006,
            "sql": 0.004,
            "powershell": 0.003,
            "shell": 0.002,
            "perl": 0.001,
            "batch": 0.0015,
            "idl": 0.0008,
            "def": 0.0002,
            "rc": 0.0005,
            "css": 0.0005,
            "solution": 0.0005,
        },
    },
    "ToolchainPack": {
        "targetFiles": 320,
        "targetLines": 150000,
        "categories": {
            "csharp": 60,
            "c": 22,
            "cpp": 10,
            "header": 24,
            "xaml": 2,
            "xml": 113,
            "json": 12,
            "markdown": 12,
            "html": 4,
            "javascript": 4,
            "msbuild": 12,
            "wix": 6,
            "csv": 10,
            "sql": 6,
            "powershell": 4,
            "shell": 4,
            "perl": 3,
            "batch": 4,
            "idl": 1,
            "def": 1,
            "rc": 1,
            "css": 1,
            "solution": 2,
            "xsd": 1,
            "wsdl": 1,
        },
        "weights": {
            "xml": 0.55,
            "csharp": 0.18,
            "c": 0.095,
            "header": 0.032,
            "cpp": 0.024,
            "xaml": 0.004,
            "json": 0.015,
            "markdown": 0.02,
            "html": 0.006,
            "javascript": 0.005,
            "msbuild": 0.011,
            "wix": 0.008,
            "csv": 0.02,
            "sql": 0.008,
            "powershell": 0.004,
            "shell": 0.004,
            "perl": 0.003,
            "batch": 0.003,
            "idl": 0.0008,
            "def": 0.0002,
            "rc": 0.0005,
            "css": 0.0005,
            "solution": 0.0015,
            "xsd": 0.0015,
            "wsdl": 0.0015,
        },
    },
}


SPECIAL_CATEGORY_OVERRIDES = {
    "DeviceInputLab": {
        "ToolchainPack": {
            "replace": [("html", "vhdl"), ("javascript", "verilog"), ("shell", "tcl")],
        }
    },
    "AnalyticsData": {
        "ToolchainPack": {
            "replace": [("shell", "r"), ("perl", "matlab"), ("batch", "stata")],
        }
    },
    "DeploymentInstaller": {
        "ToolchainPack": {
            "add": {"vbscript": 2, "nant": 1, "m4": 1},
            "subtract": {"xml": 2, "markdown": 1, "json": 1},
        }
    },
    "LegacyToolchain": {
        "ToolchainPack": {
            "add": {"awk": 1, "proto": 1, "cmake": 1, "pascal": 1},
            "subtract": {"xml": 2, "markdown": 1, "json": 1},
        }
    },
}


SCHEMA_DEFINITIONS = {
    "CorpusManifest.schema.json": {
        "title": "CorpusManifest",
        "type": "object",
        "required": ["contract", "schemaVersion", "title", "target", "defaults", "archetypes", "suiteMatrix", "goldenPacks"],
    },
    "SuiteManifest.schema.json": {
        "title": "SuiteManifest",
        "type": "object",
        "required": ["contract", "schemaVersion", "suite", "displayName", "domain", "nouns", "verbs", "packs"],
    },
    "PackManifest.schema.json": {
        "title": "PackManifest",
        "type": "object",
        "required": ["contract", "schemaVersion", "suite", "packId", "displayName", "archetype", "sizeBudget", "domainNouns", "behaviors", "settings", "resources", "dependencies", "generatedArtifacts"],
    },
    "SizeBudget.schema.json": {
        "title": "SizeBudget",
        "type": "object",
        "required": ["contract", "schemaVersion", "archetype", "targetFiles", "targetLines", "categories", "weights"],
    },
    "ValidationReport.schema.json": {
        "title": "ValidationReport",
        "type": "object",
        "required": ["contract", "schemaVersion", "generatedAt", "packCounts", "fileCounts", "lineTargets", "benchmarkBundle"],
    },
}


MANAGED_ROLE_NAMES = [
    "ExecutionPlan",
    "PipelineContext",
    "SettingsProvider",
    "TelemetryEnvelope",
    "ActivitySnapshot",
    "ExecutionResult",
    "RuntimeModel",
    "ViewModelState",
    "PolicyDecision",
    "GraphSlice",
    "StreamCursor",
    "DeltaRecord",
]

C_ROLES = [
    "runtime_state",
    "graph_store",
    "policy_engine",
    "signal_router",
    "manifest_reader",
    "catalog_index",
    "session_replay",
    "resource_loader",
]

CPP_ROLES = [
    "ModuleAdapter",
    "ProviderHost",
    "ExecutionCoordinator",
    "PreviewSurface",
    "PolicyResolver",
    "TelemetryBridge",
]

XML_ROLES = [
    "settings",
    "telemetry",
    "workflow",
    "manifest",
    "resources",
    "policy",
    "contracts",
    "samples",
    "pipelines",
    "catalogs",
    "bindings",
    "snapshots",
]


def main() -> None:
    parser = argparse.ArgumentParser(description="Generate the synthetic scale mirror.")
    parser.add_argument("command", choices=["bootstrap", "generate", "validate", "all"], nargs="?", default="all")
    parser.add_argument("--sample", action="store_true", help="Generate a reduced smoke-test corpus instead of the full 300 packs.")
    parser.add_argument("--keep", action="store_true", help="Keep existing generated suite output.")
    args = parser.parse_args()

    ensure_defaults()
    if args.command in {"bootstrap", "all"}:
        bootstrap_manifests(sample=args.sample)
    if args.command in {"generate", "all"}:
        generate_corpus(sample=args.sample, keep=args.keep)
    if args.command in {"validate", "all"}:
        validate_corpus()


def ensure_defaults() -> None:
    (MANIFEST_ROOT / "contracts").mkdir(parents=True, exist_ok=True)
    (MANIFEST_ROOT / "suites").mkdir(parents=True, exist_ok=True)
    (MANIFEST_ROOT / "packs").mkdir(parents=True, exist_ok=True)
    TEMPLATE_ROOT.mkdir(parents=True, exist_ok=True)
    SUITES_ROOT.mkdir(parents=True, exist_ok=True)

    for name, schema in SCHEMA_DEFINITIONS.items():
        path = MANIFEST_ROOT / "contracts" / name
        if not path.exists():
            path.write_text(json.dumps(schema, indent=2) + "\n", encoding="utf-8")

    for archetype, spec in DEFAULT_TEMPLATE_SPECS.items():
        path = TEMPLATE_ROOT / f"{archetype}.template.json"
        if not path.exists():
            payload = {
                "contract": "SizeBudget",
                "schemaVersion": "1.0",
                "archetype": archetype,
                "targetFiles": spec["targetFiles"],
                "targetLines": spec["targetLines"],
                "categories": spec["categories"],
                "weights": spec["weights"],
            }
            path.write_text(json.dumps(payload, indent=2) + "\n", encoding="utf-8")


def load_corpus_manifest() -> dict:
    return json.loads((MANIFEST_ROOT / "corpus.json").read_text(encoding="utf-8"))


def bootstrap_manifests(sample: bool = False) -> None:
    corpus = load_corpus_manifest()
    suite_dir = MANIFEST_ROOT / "suites"
    pack_dir = MANIFEST_ROOT / "packs"
    if pack_dir.exists():
        shutil.rmtree(pack_dir)
    pack_dir.mkdir(parents=True, exist_ok=True)
    sample_limits = {"InteractiveModule": 1, "ProviderPack": 1, "ConnectorPack": 1, "ToolchainPack": 1}
    golden_paths = set(corpus["goldenPacks"])

    for suite_entry in corpus["suiteMatrix"]:
        suite_name = suite_entry["name"]
        definition = SUITE_DEFINITIONS[suite_name]
        suite_manifest = {
            "contract": "SuiteManifest",
            "schemaVersion": "1.0",
            "suite": suite_name,
            "displayName": definition["displayName"],
            "domain": definition["domain"],
            "nouns": definition["nouns"],
            "verbs": definition["verbs"],
            "packs": [],
        }
        suite_pack_dir = pack_dir / suite_name
        suite_pack_dir.mkdir(parents=True, exist_ok=True)

        for archetype, count in suite_entry["counts"].items():
            names = definition["packKinds"][archetype]
            effective_count = min(count, sample_limits[archetype]) if sample else count
            for index in range(effective_count):
                slug = build_pack_slug(suite_name, archetype, index, names[index])
                pack_path_key = f"{suite_name}/{slug}"
                integration_mode = "isolated"
                if pack_path_key in golden_paths:
                    if "Preview" in names[index] or "Provider" in names[index]:
                        integration_mode = "golden-preview-provider"
                    elif "Palette" in names[index]:
                        integration_mode = "golden-cmdpal-extension"
                    elif "Launcher" in names[index]:
                        integration_mode = "golden-launcher-plugin"
                    elif suite_name == "ComplianceDSC":
                        integration_mode = "golden-dsc-policy"
                    else:
                        integration_mode = "golden-runner-module"
                pack_manifest = build_pack_manifest(suite_name, definition, archetype, index, names[index], integration_mode)
                suite_manifest["packs"].append(pack_manifest["packId"])
                (suite_pack_dir / f"{pack_manifest['packId']}.json").write_text(
                    json.dumps(pack_manifest, indent=2) + "\n",
                    encoding="utf-8",
                )

        (suite_dir / f"{suite_name}.json").write_text(json.dumps(suite_manifest, indent=2) + "\n", encoding="utf-8")


def build_pack_slug(suite: str, archetype: str, index: int, label: str) -> str:
    pretty = camel_to_kebab(label)
    prefix = {
        "InteractiveModule": "interactive",
        "ProviderPack": "provider",
        "ConnectorPack": "connector",
        "ToolchainPack": "toolchain",
    }[archetype]
    return f"{prefix}-{index + 1:02d}-{pretty}"


def build_pack_manifest(suite: str, definition: dict, archetype: str, index: int, label: str, integration_mode: str) -> dict:
    slug = build_pack_slug(suite, archetype, index, label)
    pack_id = slug
    display = humanize_slug(slug)
    nouns = rotate(definition["nouns"], index, 6)
    verbs = rotate(definition["verbs"], index, 6)
    dependencies = [
        f"{suite.lower()}.shared.contracts",
        f"{suite.lower()}.shared.telemetry",
    ]
    if index > 0:
        dependencies.append(build_pack_slug(suite, archetype, index - 1, definition["packKinds"][archetype][index - 1]))
    size_budget = load_template_spec(archetype)
    settings = []
    for offset, noun in enumerate(nouns[:6]):
        settings.append(
            {
                "name": f"{noun.lower()}Policy",
                "type": ["bool", "int", "string", "enum"][offset % 4],
                "default": ["true", 12 + offset, noun.lower(), f"{noun}Mode"][offset % 4],
                "description": f"Controls how {noun.lower()} data is processed during {verbs[offset % len(verbs)]} flows.",
            }
        )
    resources = [f"{noun}Resource" for noun in nouns[:6]]
    generated_artifacts = {
        "expectedFiles": size_budget["targetFiles"],
        "targetLines": size_budget["targetLines"],
        "templateRef": f"templates/{archetype}.template.json",
        "graphStressors": [
            "duplicate-type-names",
            "partial-classes",
            "generic-repositories",
            "xaml-code-behind",
            "com-style-idl",
            "schema-to-code-links",
            "test-production-mirror",
        ],
    }
    return {
        "contract": "PackManifest",
        "schemaVersion": "1.0",
        "suite": suite,
        "packId": pack_id,
        "displayName": display,
        "description": f"{display} handles {definition['domain']} flows centered on {', '.join(noun.lower() for noun in nouns[:3])}.",
        "archetype": archetype,
        "integrationMode": integration_mode,
        "sizeBudget": {
            "targetFiles": size_budget["targetFiles"],
            "targetLines": size_budget["targetLines"],
        },
        "domainNouns": nouns,
        "behaviors": verbs,
        "inheritanceTree": {
            "csharp": [
                "PackAgentBase<TContext, TResult>",
                "ExecutionCoordinatorBase",
                "PipelineStrategyBase<TState>",
            ],
            "native": [
                "pack_runtime_state",
                "pack_provider_vtable",
                "pack_module_adapter",
            ],
        },
        "settings": settings,
        "resources": resources,
        "dependencies": dependencies,
        "tests": [
            f"Validate {noun.lower()} reconciliation under {verb} flows"
            for noun, verb in zip(nouns[:4], verbs[:4])
        ],
        "schemas": [f"{noun}Schema" for noun in nouns[:4]],
        "generatedArtifacts": generated_artifacts,
    }


def load_template_spec(archetype: str) -> dict:
    return json.loads((TEMPLATE_ROOT / f"{archetype}.template.json").read_text(encoding="utf-8"))


def generate_corpus(sample: bool = False, keep: bool = False) -> None:
    if SUITES_ROOT.exists() and not keep:
        shutil.rmtree(SUITES_ROOT)
    SUITES_ROOT.mkdir(parents=True, exist_ok=True)

    generate_shared_libraries()
    suite_manifest_paths = sorted((MANIFEST_ROOT / "suites").glob("*.json"))
    for suite_path in suite_manifest_paths:
        suite_manifest = json.loads(suite_path.read_text(encoding="utf-8"))
        suite_name = suite_manifest["suite"]
        suite_dir = SUITES_ROOT / suite_name
        suite_dir.mkdir(parents=True, exist_ok=True)
        generate_suite_shared(suite_manifest, suite_dir)
        pack_manifest_dir = MANIFEST_ROOT / "packs" / suite_name
        for pack_manifest_path in sorted(pack_manifest_dir.glob("*.json")):
            manifest = json.loads(pack_manifest_path.read_text(encoding="utf-8"))
            template_spec = load_template_spec(manifest["archetype"])
            generate_pack(manifest, template_spec)
        generate_suite_solution(suite_manifest, suite_dir)
        generate_suite_mix_tuning(suite_manifest, suite_dir)
    generate_benchmark_bundle(sample=sample)


def generate_shared_libraries() -> None:
    shared_root = SUITES_ROOT / "_shared"
    shared_root.mkdir(parents=True, exist_ok=True)
    files = {
        shared_root / "Synthetic.Scale.props": render_props("Synthetic.Scale", 90, ["Synthetic.Scale.Common", "Synthetic.Scale.Runtime"]),
        shared_root / "Synthetic.Scale.targets": render_targets("Synthetic.Scale", 100, ["Synthetic.Scale.Common", "Synthetic.Scale.Runtime"]),
        shared_root / "Synthetic.Scale.Common.csproj": render_csproj("Synthetic.Scale.Common", [], 60),
        shared_root / "Synthetic.Scale.Runtime.vcxproj": render_vcxproj("Synthetic.Scale.Runtime", [], 90),
        shared_root / "Synthetic.Scale.Runtime.sln": render_solution("Synthetic.Scale.Runtime", ["Synthetic.Scale.Common", "Synthetic.Scale.Runtime"], 140),
        shared_root / "Contracts.cs": render_shared_contracts_cs("Synthetic.Scale.Shared", "Contracts", 220),
        shared_root / "TelemetryBridge.cs": render_shared_telemetry_cs("Synthetic.Scale.Shared", "TelemetryBridge", 220),
        shared_root / "pack_runtime.h": render_header("synthetic_scale_shared", "pack_runtime", 180, ["runtime", "shared", "telemetry", "contracts", "binding", "snapshot"]),
        shared_root / "pack_runtime.c": render_c("synthetic_scale_shared", "pack_runtime", 260, ["runtime", "shared", "telemetry", "contracts", "binding", "snapshot"]),
        shared_root / "SharedManifest.xml": render_xml_catalog("Synthetic.Scale.Shared", "SharedManifest", 260, ["contracts", "telemetry", "runtime", "shared"], ["compose", "bind", "synchronize", "track"]),
    }
    write_files(files)


def generate_suite_shared(suite_manifest: dict, suite_dir: Path) -> None:
    shared_dir = suite_dir / "_shared"
    shared_dir.mkdir(parents=True, exist_ok=True)
    suite = suite_manifest["suite"]
    namespace = f"SyntheticScale.{suite}"
    nouns = suite_manifest["nouns"][:6]
    verbs = suite_manifest["verbs"][:6]
    files = {
        shared_dir / f"{suite}.Shared.props": render_props(namespace, 80, nouns),
        shared_dir / f"{suite}.Shared.targets": render_targets(namespace, 90, nouns),
        shared_dir / f"{suite}.Contracts.cs": render_shared_contracts_cs(namespace, "Contracts", 210),
        shared_dir / f"{suite}.Telemetry.cs": render_shared_telemetry_cs(namespace, "Telemetry", 210),
        shared_dir / f"{suite}.runtime.h": render_header(namespace.lower(), f"{suite.lower()}_runtime", 170, nouns),
        shared_dir / f"{suite}.runtime.c": render_c(namespace.lower(), f"{suite.lower()}_runtime", 240, nouns),
        shared_dir / f"{suite}.manifest.xml": render_xml_catalog(namespace, f"{suite}Manifest", 220, nouns, verbs),
        shared_dir / f"{suite}.Shared.sln": render_solution(f"{suite}.Shared", [f"{suite}.Contracts", f"{suite}.Telemetry"], 130),
    }
    write_files(files)


def generate_pack(manifest: dict, template_spec: dict) -> None:
    suite_name = manifest["suite"]
    pack_dir = SUITES_ROOT / suite_name / manifest["packId"]
    pack_dir.mkdir(parents=True, exist_ok=True)
    categories = dict(template_spec["categories"])
    apply_overrides(categories, suite_name, manifest["archetype"])
    weights = dict(template_spec["weights"])
    category_line_targets = allocate_category_lines(template_spec["targetLines"], categories, weights)

    files: Dict[Path, str] = {}
    files.update(generate_pack_csharp_files(pack_dir, manifest, categories.get("csharp", 0), category_line_targets.get("csharp", 0)))
    files.update(generate_pack_c_files(pack_dir, manifest, categories.get("c", 0), category_line_targets.get("c", 0)))
    files.update(generate_pack_cpp_files(pack_dir, manifest, categories.get("cpp", 0), category_line_targets.get("cpp", 0)))
    files.update(generate_pack_header_files(pack_dir, manifest, categories.get("header", 0), category_line_targets.get("header", 0)))
    files.update(generate_pack_xaml_files(pack_dir, manifest, categories.get("xaml", 0), category_line_targets.get("xaml", 0)))
    files.update(generate_pack_xml_files(pack_dir, manifest, categories.get("xml", 0), category_line_targets.get("xml", 0)))
    files.update(generate_pack_json_files(pack_dir, manifest, categories.get("json", 0), category_line_targets.get("json", 0)))
    files.update(generate_pack_markdown_files(pack_dir, manifest, categories.get("markdown", 0), category_line_targets.get("markdown", 0)))
    files.update(generate_pack_html_files(pack_dir, manifest, categories.get("html", 0), category_line_targets.get("html", 0)))
    files.update(generate_pack_javascript_files(pack_dir, manifest, categories.get("javascript", 0), category_line_targets.get("javascript", 0)))
    files.update(generate_pack_msbuild_files(pack_dir, manifest, categories.get("msbuild", 0), category_line_targets.get("msbuild", 0)))
    files.update(generate_pack_wix_files(pack_dir, manifest, categories.get("wix", 0), category_line_targets.get("wix", 0)))
    files.update(generate_pack_csv_files(pack_dir, manifest, categories.get("csv", 0), category_line_targets.get("csv", 0)))
    files.update(generate_pack_sql_files(pack_dir, manifest, categories.get("sql", 0), category_line_targets.get("sql", 0)))
    files.update(generate_pack_powershell_files(pack_dir, manifest, categories.get("powershell", 0), category_line_targets.get("powershell", 0)))
    files.update(generate_pack_shell_files(pack_dir, manifest, categories.get("shell", 0), category_line_targets.get("shell", 0)))
    files.update(generate_pack_perl_files(pack_dir, manifest, categories.get("perl", 0), category_line_targets.get("perl", 0)))
    files.update(generate_pack_batch_files(pack_dir, manifest, categories.get("batch", 0), category_line_targets.get("batch", 0)))
    files.update(generate_pack_idl_files(pack_dir, manifest, categories.get("idl", 0), category_line_targets.get("idl", 0)))
    files.update(generate_pack_def_files(pack_dir, manifest, categories.get("def", 0), category_line_targets.get("def", 0)))
    files.update(generate_pack_rc_files(pack_dir, manifest, categories.get("rc", 0), category_line_targets.get("rc", 0)))
    files.update(generate_pack_css_files(pack_dir, manifest, categories.get("css", 0), category_line_targets.get("css", 0)))
    files.update(generate_pack_solution_files(pack_dir, manifest, categories.get("solution", 0), category_line_targets.get("solution", 0)))
    files.update(generate_pack_xsd_files(pack_dir, manifest, categories.get("xsd", 0), category_line_targets.get("xsd", 0)))
    files.update(generate_pack_wsdl_files(pack_dir, manifest, categories.get("wsdl", 0), category_line_targets.get("wsdl", 0)))
    files.update(generate_pack_vhdl_files(pack_dir, manifest, categories.get("vhdl", 0), category_line_targets.get("vhdl", 0)))
    files.update(generate_pack_verilog_files(pack_dir, manifest, categories.get("verilog", 0), category_line_targets.get("verilog", 0)))
    files.update(generate_pack_tcl_files(pack_dir, manifest, categories.get("tcl", 0), category_line_targets.get("tcl", 0)))
    files.update(generate_pack_r_files(pack_dir, manifest, categories.get("r", 0), category_line_targets.get("r", 0)))
    files.update(generate_pack_matlab_files(pack_dir, manifest, categories.get("matlab", 0), category_line_targets.get("matlab", 0)))
    files.update(generate_pack_stata_files(pack_dir, manifest, categories.get("stata", 0), category_line_targets.get("stata", 0)))
    files.update(generate_pack_vbscript_files(pack_dir, manifest, categories.get("vbscript", 0), category_line_targets.get("vbscript", 0)))
    files.update(generate_pack_nant_files(pack_dir, manifest, categories.get("nant", 0), category_line_targets.get("nant", 0)))
    files.update(generate_pack_m4_files(pack_dir, manifest, categories.get("m4", 0), category_line_targets.get("m4", 0)))
    files.update(generate_pack_awk_files(pack_dir, manifest, categories.get("awk", 0), category_line_targets.get("awk", 0)))
    files.update(generate_pack_proto_files(pack_dir, manifest, categories.get("proto", 0), category_line_targets.get("proto", 0)))
    files.update(generate_pack_cmake_files(pack_dir, manifest, categories.get("cmake", 0), category_line_targets.get("cmake", 0)))
    files.update(generate_pack_pascal_files(pack_dir, manifest, categories.get("pascal", 0), category_line_targets.get("pascal", 0)))
    files[pack_dir / "manifest.json"] = json.dumps(manifest, indent=2) + "\n"
    write_files(files)


def apply_overrides(categories: Dict[str, int], suite_name: str, archetype: str) -> None:
    suite_overrides = SPECIAL_CATEGORY_OVERRIDES.get(suite_name, {}).get(archetype)
    if not suite_overrides:
        return
    for old, new in suite_overrides.get("replace", []):
        if categories.get(old, 0) > 0:
            categories[old] -= 1
            categories[new] = categories.get(new, 0) + 1
    for key, count in suite_overrides.get("add", {}).items():
        categories[key] = categories.get(key, 0) + count
    for key, count in suite_overrides.get("subtract", {}).items():
        categories[key] = max(0, categories.get(key, 0) - count)


def allocate_category_lines(total_lines: int, categories: Dict[str, int], weights: Dict[str, float]) -> Dict[str, int]:
    allocations: Dict[str, int] = {}
    consumed = 0
    active_categories = [category for category, count in categories.items() if count > 0]
    for category in active_categories[:-1]:
        portion = max(1, int(total_lines * weights.get(category, 0.001)))
        allocations[category] = portion
        consumed += portion
    if active_categories:
        allocations[active_categories[-1]] = max(1, total_lines - consumed)
    return allocations


def generate_pack_csharp_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    namespace = pack_namespace(manifest)
    nouns = manifest["domainNouns"]
    per_file = max(80, target_lines // count)
    role_cycle = [
        "Contracts",
        "Models",
        "Repositories",
        "Services",
        "Strategies",
        "Pipelines",
        "Telemetry",
        "ViewModels",
        "Pages",
        "Tests",
        "Coordinators",
        "Bindings",
    ]
    for index in range(count):
        role = role_cycle[index % len(role_cycle)]
        if role == "Pages" and index + 1 < count:
            page_name = f"{nouns[index % len(nouns)]}{index:02d}Page"
            files[pack_dir / "managed" / "Views" / f"{page_name}.xaml.cs"] = render_csharp_page(namespace, page_name, manifest, per_file)
            continue
        if role == "Tests":
            filename = f"{nouns[index % len(nouns)]}{index:02d}Tests.cs"
            files[pack_dir / "managed" / "Tests" / filename] = render_csharp_tests(namespace, filename[:-3], manifest, per_file)
            continue
        filename = f"{nouns[index % len(nouns)]}{role}{index:02d}.cs"
        files[pack_dir / "managed" / role / filename] = render_csharp_file(namespace, filename[:-3], manifest, role, per_file)
    return files


def generate_pack_c_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(120, target_lines // count)
    prefix = symbol_prefix(manifest)
    nouns = manifest["domainNouns"]
    for index in range(count):
        role = C_ROLES[index % len(C_ROLES)]
        name = f"{prefix}_{role}_{index:02d}"
        files[pack_dir / "native" / "c" / f"{name}.c"] = render_c(prefix, name, per_file, nouns)
    return files


def generate_pack_cpp_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(120, target_lines // count)
    namespace = pack_namespace(manifest).replace(".", "::")
    nouns = manifest["domainNouns"]
    for index in range(count):
        role = CPP_ROLES[index % len(CPP_ROLES)]
        class_name = f"{nouns[index % len(nouns)]}{role}{index:02d}"
        files[pack_dir / "native" / "cpp" / f"{class_name}.cpp"] = render_cpp(namespace, class_name, per_file, manifest)
    return files


def generate_pack_header_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(70, target_lines // count)
    prefix = symbol_prefix(manifest)
    nouns = manifest["domainNouns"]
    for index in range(count):
        role = C_ROLES[index % len(C_ROLES)]
        name = f"{prefix}_{role}_{index:02d}"
        files[pack_dir / "native" / "include" / f"{name}.h"] = render_header(prefix, name, per_file, nouns)
    return files


def generate_pack_xaml_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(60, target_lines // count)
    nouns = manifest["domainNouns"]
    namespace = pack_namespace(manifest)
    for index in range(count):
        page_name = f"{nouns[index % len(nouns)]}{index:02d}Page"
        files[pack_dir / "managed" / "Views" / f"{page_name}.xaml"] = render_xaml(namespace, page_name, manifest, per_file)
    return files


def generate_pack_xml_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(200, target_lines // count)
    nouns = manifest["domainNouns"]
    verbs = manifest["behaviors"]
    namespace = pack_namespace(manifest)
    for index in range(count):
        role = XML_ROLES[index % len(XML_ROLES)]
        file_name = f"{role}-{index:03d}.xml"
        files[pack_dir / "config" / role / file_name] = render_xml_catalog(namespace, f"{manifest['packId']}-{role}-{index:03d}", per_file, nouns, verbs)
    return files


def generate_pack_json_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(60, target_lines // count)
    nouns = manifest["domainNouns"]
    verbs = manifest["behaviors"]
    for index in range(count):
        file_name = f"manifest-{index:02d}.json"
        files[pack_dir / "config" / "json" / file_name] = render_json_config(manifest, per_file, nouns, verbs, index)
    return files


def generate_pack_markdown_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(80, target_lines // count)
    nouns = manifest["domainNouns"]
    verbs = manifest["behaviors"]
    for index in range(count):
        file_name = f"guide-{index:02d}.md"
        files[pack_dir / "docs" / file_name] = render_markdown(manifest, per_file, nouns, verbs)
    return files


def generate_pack_html_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(80, target_lines // count)
    for index in range(count):
        file_name = f"page-{index:02d}.html"
        files[pack_dir / "web" / file_name] = render_html(manifest, per_file, index)
    return files


def generate_pack_javascript_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(60, target_lines // count)
    for index in range(count):
        file_name = f"script-{index:02d}.js"
        files[pack_dir / "web" / "scripts" / file_name] = render_javascript(manifest, per_file, index)
    return files


def generate_pack_msbuild_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(50, target_lines // count)
    project_names = [f"{manifest['packId']}.Core", f"{manifest['packId']}.Native", f"{manifest['packId']}.UI", f"{manifest['packId']}.Tests"]
    kinds = ["csproj", "vcxproj", "props", "targets"]
    for index in range(count):
        kind = kinds[index % len(kinds)]
        name = project_names[index % len(project_names)]
        target = pack_dir / "build" / f"{name}.{kind}"
        if kind == "csproj":
            files[target] = render_csproj(name, manifest["dependencies"], per_file)
        elif kind == "vcxproj":
            files[target] = render_vcxproj(name, manifest["dependencies"], per_file)
        elif kind == "props":
            files[target] = render_props(name, per_file, manifest["domainNouns"])
        else:
            files[target] = render_targets(name, per_file, manifest["behaviors"])
    return files


def generate_pack_wix_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(50, target_lines // count)
    for index in range(count):
        file_name = f"installer-{index:02d}.wxs"
        files[pack_dir / "installer" / file_name] = render_wix(manifest, per_file, index)
    return files


def generate_pack_csv_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(120, target_lines // count)
    for index in range(count):
        file_name = f"dataset-{index:02d}.csv"
        files[pack_dir / "data" / file_name] = render_csv(manifest, per_file, index)
    return files


def generate_pack_sql_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(60, target_lines // count)
    for index in range(count):
        file_name = f"schema-{index:02d}.sql"
        files[pack_dir / "data" / file_name] = render_sql(manifest, per_file, index)
    return files


def generate_pack_powershell_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(40, target_lines // count)
    for index in range(count):
        file_name = f"Invoke-{manifest['packId'].replace('-', '')}-{index:02d}.ps1"
        files[pack_dir / "scripts" / "powershell" / file_name] = render_powershell(manifest, per_file, index)
    return files


def generate_pack_shell_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(40, target_lines // count)
    for index in range(count):
        file_name = f"flow-{index:02d}.sh"
        files[pack_dir / "scripts" / "shell" / file_name] = render_shell(manifest, per_file, index)
    return files


def generate_pack_perl_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(40, target_lines // count)
    for index in range(count):
        file_name = f"pipeline-{index:02d}.pl"
        files[pack_dir / "scripts" / "perl" / file_name] = render_perl(manifest, per_file, index)
    return files


def generate_pack_batch_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(30, target_lines // count)
    for index in range(count):
        file_name = f"run-{index:02d}.bat"
        files[pack_dir / "scripts" / "batch" / file_name] = render_batch(manifest, per_file, index)
    return files


def generate_pack_idl_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(40, target_lines // count)
    for index in range(count):
        file_name = f"{manifest['packId']}-{index:02d}.idl"
        files[pack_dir / "native" / "idl" / file_name] = render_idl(manifest, per_file, index)
    return files


def generate_pack_def_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(15, target_lines // count)
    for index in range(count):
        file_name = f"{manifest['packId']}-{index:02d}.def"
        files[pack_dir / "native" / "exports" / file_name] = render_def(manifest, per_file, index)
    return files


def generate_pack_rc_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(25, target_lines // count)
    for index in range(count):
        file_name = f"{manifest['packId']}-{index:02d}.rc"
        files[pack_dir / "native" / "resources" / file_name] = render_rc(manifest, per_file, index)
    return files


def generate_pack_css_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(30, target_lines // count)
    for index in range(count):
        file_name = f"theme-{index:02d}.css"
        files[pack_dir / "web" / "styles" / file_name] = render_css(manifest, per_file, index)
    return files


def generate_pack_solution_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(80, target_lines // count)
    projects = [
        f"{manifest['packId']}.Core",
        f"{manifest['packId']}.Native",
        f"{manifest['packId']}.UI",
        f"{manifest['packId']}.Tests",
        f"{manifest['packId']}.Installer",
    ]
    for index in range(count):
        file_name = f"{manifest['packId']}-{index:02d}.sln"
        files[pack_dir / "build" / file_name] = render_solution(manifest["packId"], projects, per_file)
    return files


def generate_pack_xsd_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(50, target_lines // count)
    for index in range(count):
        file_name = f"schema-{index:02d}.xsd"
        files[pack_dir / "schemas" / file_name] = render_xsd(manifest, per_file, index)
    return files


def generate_pack_wsdl_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(50, target_lines // count)
    for index in range(count):
        file_name = f"service-{index:02d}.wsdl"
        files[pack_dir / "schemas" / file_name] = render_wsdl(manifest, per_file, index)
    return files


def generate_pack_vhdl_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(40, target_lines // count)
    for index in range(count):
        file_name = f"probe_{index:02d}.vhd"
        files[pack_dir / "hardware" / file_name] = render_vhdl(manifest, per_file, index)
    return files


def generate_pack_verilog_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(40, target_lines // count)
    for index in range(count):
        file_name = f"capture_{index:02d}.sv"
        files[pack_dir / "hardware" / file_name] = render_verilog(manifest, per_file, index)
    return files


def generate_pack_tcl_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(30, target_lines // count)
    for index in range(count):
        file_name = f"route_{index:02d}.tcl"
        files[pack_dir / "hardware" / file_name] = render_tcl(manifest, per_file, index)
    return files


def generate_pack_r_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(30, target_lines // count)
    for index in range(count):
        file_name = f"report_{index:02d}.R"
        files[pack_dir / "data" / file_name] = render_r(manifest, per_file, index)
    return files


def generate_pack_matlab_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(30, target_lines // count)
    for index in range(count):
        file_name = f"forecast_{index:02d}.m"
        files[pack_dir / "data" / file_name] = render_matlab(manifest, per_file, index)
    return files


def generate_pack_stata_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(30, target_lines // count)
    for index in range(count):
        file_name = f"aggregate_{index:02d}.do"
        files[pack_dir / "data" / file_name] = render_stata(manifest, per_file, index)
    return files


def generate_pack_vbscript_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(30, target_lines // count)
    for index in range(count):
        file_name = f"repair_{index:02d}.vbs"
        files[pack_dir / "scripts" / "legacy" / file_name] = render_vbscript(manifest, per_file, index)
    return files


def generate_pack_nant_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(30, target_lines // count)
    for index in range(count):
        file_name = f"build-{index:02d}.build"
        files[pack_dir / "scripts" / "legacy" / file_name] = render_nant(manifest, per_file, index)
    return files


def generate_pack_m4_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(30, target_lines // count)
    for index in range(count):
        file_name = f"macro-{index:02d}.m4"
        files[pack_dir / "scripts" / "legacy" / file_name] = render_m4(manifest, per_file, index)
    return files


def generate_pack_awk_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(30, target_lines // count)
    for index in range(count):
        file_name = f"normalize-{index:02d}.awk"
        files[pack_dir / "scripts" / "legacy" / file_name] = render_awk(manifest, per_file, index)
    return files


def generate_pack_proto_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(25, target_lines // count)
    for index in range(count):
        file_name = f"messages-{index:02d}.proto"
        files[pack_dir / "schemas" / file_name] = render_proto(manifest, per_file, index)
    return files


def generate_pack_cmake_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(20, target_lines // count)
    for index in range(count):
        file_name = f"Module-{index:02d}.cmake"
        files[pack_dir / "build" / file_name] = render_cmake(manifest, per_file, index)
    return files


def generate_pack_pascal_files(pack_dir: Path, manifest: dict, count: int, target_lines: int) -> Dict[Path, str]:
    files = {}
    if count <= 0:
        return files
    per_file = max(30, target_lines // count)
    for index in range(count):
        file_name = f"converter_{index:02d}.pas"
        files[pack_dir / "scripts" / "legacy" / file_name] = render_pascal(manifest, per_file, index)
    return files


def generate_suite_solution(suite_manifest: dict, suite_dir: Path) -> None:
    project_names = [pack_id for pack_id in suite_manifest["packs"][:10]]
    content = render_solution(suite_manifest["suite"], project_names, 200)
    (suite_dir / f"{suite_manifest['suite']}.sln").write_text(content, encoding="utf-8")


def generate_suite_mix_tuning(suite_manifest: dict, suite_dir: Path) -> None:
    mix_dir = suite_dir / "_mix-tuning"
    namespace = f"SyntheticScale.{suite_manifest['suite']}.MixTuning"
    nouns = suite_manifest["nouns"]
    verbs = suite_manifest["verbs"]
    files: Dict[Path, str] = {}

    for index in range(32):
        files[mix_dir / "docs" / f"operations-guide-{index:02d}.md"] = render_markdown(
            {
                "suite": suite_manifest["suite"],
                "displayName": f"{suite_manifest['displayName']} Operations Guide {index:02d}",
                "description": f"Generated runbook for {suite_manifest['displayName']} cross-pack indexing surfaces.",
                "packId": f"{suite_manifest['suite'].lower()}-mix-{index:02d}",
            },
            1100,
            nouns,
            verbs,
        )

    for index in range(10):
        manifest = {
            "displayName": f"{suite_manifest['displayName']} Portal {index:02d}",
            "packId": f"{suite_manifest['suite'].lower()}-portal-{index:02d}",
        }
        files[mix_dir / "web" / f"portal-{index:02d}.html"] = render_html(manifest, 650, index)
        files[mix_dir / "build" / f"suite-graph-{index:02d}.sln"] = render_solution(
            f"{suite_manifest['suite']}.MixGraph{index:02d}",
            [f"{suite_manifest['suite']}.Mix.Project{project:02d}" for project in range(24)],
            500,
        )

    for index in range(20):
        manifest = {
            "suite": suite_manifest["suite"],
            "packId": f"{suite_manifest['suite'].lower()}-catalog-{index:02d}",
        }
        files[mix_dir / "catalogs" / f"dependency-catalog-{index:02d}.json"] = render_json_config(
            manifest,
            600,
            nouns,
            verbs,
            index,
        )

    for index in range(100):
        if index % 4 == 0:
            files[mix_dir / "build" / f"SuiteGraph{index:02d}.csproj"] = render_csproj(
                f"{suite_manifest['suite']}.MixGraph{index:02d}",
                [f"{suite_manifest['suite']}.Shared"],
                750,
            )
        elif index % 4 == 1:
            files[mix_dir / "build" / f"SuiteGraph{index:02d}.vcxproj"] = render_vcxproj(
                f"{suite_manifest['suite']}.MixGraph{index:02d}",
                [f"{suite_manifest['suite']}.Shared"],
                750,
            )
        elif index % 4 == 2:
            files[mix_dir / "build" / f"SuiteGraph{index:02d}.props"] = render_props(
                f"{suite_manifest['suite']}.MixGraph{index:02d}",
                750,
                nouns,
            )
        else:
            files[mix_dir / "build" / f"SuiteGraph{index:02d}.targets"] = render_targets(
                f"{suite_manifest['suite']}.MixGraph{index:02d}",
                750,
                verbs,
            )

    cpp_manifest = {
        "suite": suite_manifest["suite"],
        "packId": f"{suite_manifest['suite'].lower()}-mix-host",
        "domainNouns": nouns[:6],
    }
    for index in range(9):
        files[mix_dir / "native" / f"{nouns[index % len(nouns)]}MixHost{index:02d}.cpp"] = render_cpp(
            namespace.replace(".", "::"),
            f"{nouns[index % len(nouns)]}MixHost{index:02d}",
            500,
            cpp_manifest,
        )

    write_files(files)


def validate_corpus() -> None:
    report = {
        "contract": "ValidationReport",
        "schemaVersion": "1.0",
        "generatedAt": subprocess.getoutput("date -u +%Y-%m-%dT%H:%M:%SZ"),
        "packCounts": {},
        "fileCounts": {},
        "lineTargets": {},
        "benchmarkBundle": "manifests/benchmark/indexer-benchmark.json",
    }

    pack_counter = Counter()
    for suite_dir in sorted((MANIFEST_ROOT / "packs").glob("*")):
        count = len(list(suite_dir.glob("*.json")))
        pack_counter[suite_dir.name] = count
    report["packCounts"] = dict(pack_counter)

    extension_counter = Counter()
    for path in SUITES_ROOT.rglob("*"):
        if path.is_file():
            extension_counter[path.suffix or "<noext>"] += 1
    report["fileCounts"] = dict(extension_counter)

    target_lines = {}
    for archetype, spec in DEFAULT_TEMPLATE_SPECS.items():
        target_lines[archetype] = {
            "targetFiles": spec["targetFiles"],
            "targetLines": spec["targetLines"],
        }
    report["lineTargets"] = target_lines

    cloc_report = run_cloc()
    if cloc_report:
        report["cloc"] = cloc_report

    benchmark_manifest = {
        "duplicateTypeNames": [
            {"typeName": "ExecutionPlan", "expectedNamespaces": ["SyntheticScale.SearchIndexing", "SyntheticScale.PreviewTransforms", "SyntheticScale.WorkspaceAutomation"]},
            {"typeName": "PipelineContext", "expectedNamespaces": ["SyntheticScale.WindowDisplayPolicy", "SyntheticScale.FileRegistryOps", "SyntheticScale.RemoteCollab"]},
        ],
        "xamlPairs": collect_sample_pairs(".xaml", ".xaml.cs", limit=20),
        "schemaLinks": collect_sample_paths(".xsd", limit=20),
        "nativeHeaders": collect_sample_paths(".h", limit=20),
        "jsonToCode": collect_sample_paths(".json", limit=20),
    }
    benchmark_root = MANIFEST_ROOT / "benchmark"
    benchmark_root.mkdir(parents=True, exist_ok=True)
    (benchmark_root / "indexer-benchmark.json").write_text(json.dumps(benchmark_manifest, indent=2) + "\n", encoding="utf-8")

    (MANIFEST_ROOT / "ValidationReport.json").write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")


def run_cloc() -> dict | None:
    try:
        result = subprocess.run(
            ["cloc", "--json", "--timeout", "0", str(ROOT)],
            capture_output=True,
            text=True,
            check=True,
        )
        return json.loads(result.stdout)
    except Exception:
        return None


def generate_benchmark_bundle(sample: bool = False) -> None:
    benchmark_root = MANIFEST_ROOT / "benchmark"
    benchmark_root.mkdir(parents=True, exist_ok=True)
    entries = []
    for pack_manifest_path in sorted((MANIFEST_ROOT / "packs").rglob("*.json"))[: (24 if sample else 120)]:
        manifest = json.loads(pack_manifest_path.read_text(encoding="utf-8"))
        entries.append(
            {
                "pack": f"{manifest['suite']}/{manifest['packId']}",
                "namespace": pack_namespace(manifest),
                "criticalTypes": ["ExecutionPlan", "PipelineContext", "SettingsProvider", "TelemetryEnvelope"],
                "criticalArtifacts": [
                    f"suites/{manifest['suite']}/{manifest['packId']}/managed/Models",
                    f"suites/{manifest['suite']}/{manifest['packId']}/config",
                    f"suites/{manifest['suite']}/{manifest['packId']}/native/include",
                ],
            }
        )
    payload = {
        "benchmarkVersion": "1.0",
        "entries": entries,
    }
    (benchmark_root / "bundle.json").write_text(json.dumps(payload, indent=2) + "\n", encoding="utf-8")


def render_csharp_file(namespace: str, class_name: str, manifest: dict, role: str, target_lines: int) -> str:
    nouns = manifest["domainNouns"]
    verbs = manifest["behaviors"]
    lines = [
        "using System;",
        "using System.Collections.Generic;",
        "using System.Linq;",
        "",
        f"namespace {namespace}.{role}",
        "{",
        f"    public partial class {class_name}",
        "    {",
        "        private readonly Dictionary<string, int> _weights = new();",
        "        private readonly List<string> _events = new();",
        "",
        f"        public string PackId => \"{manifest['packId']}\";",
        f"        public string Archetype => \"{manifest['archetype']}\";",
        "",
        f"        public {class_name}()",
        "        {",
        "            SeedWeights();",
        "        }",
        "",
    ]
    member_index = 0
    while len(lines) < target_lines - 8:
        noun = nouns[member_index % len(nouns)]
        verb = verbs[member_index % len(verbs)]
        peer = MANAGED_ROLE_NAMES[member_index % len(MANAGED_ROLE_NAMES)]
        lines.extend(
            [
                f"        public {peer} Build{noun}{member_index:02d}(string input, int attempt)",
                "        {",
                "            var normalized = (input ?? string.Empty).Trim();",
                f"            var key = $\"{noun}:{verb}:{{attempt}}\";",
                "            if (normalized.Length == 0)",
                "            {",
                f"                normalized = \"{noun}{member_index:02d}\";",
                "            }",
                "",
                "            if (_weights.TryGetValue(key, out var previous))",
                "            {",
                "                _weights[key] = previous + normalized.Length + attempt;",
                "            }",
                "            else",
                "            {",
                "                _weights[key] = normalized.Length + attempt;",
                "            }",
                "",
                f"            _events.Add($\"{verb}:{noun}:{{normalized}}:{{attempt}}\");",
                f"            var steps = Enumerable.Range(0, 6).Select(index => $\"{verb}-{{index}}-{noun.lower()}\").ToList();",
                "            var summary = string.Join(\"|\", steps);",
                "            var severity = (_weights[key] + steps.Count) % 11;",
                f"            return new {peer}",
                "            {",
                "                Key = key,",
                "                Summary = summary,",
                "                Severity = severity,",
                "                Attempt = attempt,",
                "                Signals = steps,",
                "            };",
                "        }",
                "",
                f"        public IReadOnlyList<string> Evaluate{verb.title()}{noun}{member_index:02d}(IEnumerable<string> inputs)",
                "        {",
                "            var list = new List<string>();",
                "            var offset = 0;",
                "            foreach (var item in inputs ?? Array.Empty<string>())",
                "            {",
                "                var snapshot = Build" + f"{noun}{member_index:02d}(item, offset);",
                "                list.Add(snapshot.Key);",
                "                list.Add(snapshot.Summary);",
                "                offset++;",
                "            }",
                "            return list;",
                "        }",
                "",
            ]
        )
        member_index += 1

    lines.extend(
        [
            "        private void SeedWeights()",
            "        {",
            "            foreach (var seed in new[] { \"primary\", \"secondary\", \"shadow\", \"retry\" })",
            "            {",
            "                _weights[seed] = seed.Length;",
            "            }",
            "        }",
            "    }",
            "",
            "    public sealed class ExecutionPlan",
            "    {",
            "        public string Key { get; init; } = string.Empty;",
            "        public string Summary { get; init; } = string.Empty;",
            "        public int Severity { get; init; }",
            "        public int Attempt { get; init; }",
            "        public IReadOnlyList<string> Signals { get; init; } = Array.Empty<string>();",
            "    }",
            "",
            "    public sealed class PipelineContext : ExecutionPlan { }",
            "    public sealed class SettingsProvider : ExecutionPlan { }",
            "    public sealed class TelemetryEnvelope : ExecutionPlan { }",
            "    public sealed class ActivitySnapshot : ExecutionPlan { }",
            "    public sealed class ExecutionResult : ExecutionPlan { }",
            "    public sealed class RuntimeModel : ExecutionPlan { }",
            "    public sealed class ViewModelState : ExecutionPlan { }",
            "    public sealed class PolicyDecision : ExecutionPlan { }",
            "    public sealed class GraphSlice : ExecutionPlan { }",
            "    public sealed class StreamCursor : ExecutionPlan { }",
            "    public sealed class DeltaRecord : ExecutionPlan { }",
            "}",
        ]
    )
    return "\n".join(lines) + "\n"


def render_csharp_page(namespace: str, page_name: str, manifest: dict, target_lines: int) -> str:
    nouns = manifest["domainNouns"]
    lines = [
        "using System.Collections.Generic;",
        "",
        f"namespace {namespace}.Views",
        "{",
        f"    public partial class {page_name}",
        "    {",
        "        private readonly List<string> _events = new();",
        "",
        f"        public string PageTitle => \"{humanize_slug(manifest['packId'])} {page_name}\";",
        "",
        f"        public {page_name}()",
        "        {",
        "            InitializeComponent();",
        "        }",
        "",
        "        private void InitializeComponent()",
        "        {",
        "            _events.Add(PageTitle);",
        "        }",
        "",
    ]
    idx = 0
    while len(lines) < target_lines - 10:
        noun = nouns[idx % len(nouns)]
        lines.extend(
            [
                f"        public void Load{noun}{idx:02d}(string state)",
                "        {",
                "            var payload = string.IsNullOrWhiteSpace(state) ? \"default\" : state.Trim();",
                f"            _events.Add(\"{noun}:\" + payload);",
                "        }",
                "",
            ]
        )
        idx += 1
    lines.extend(["    }", "}"])
    return "\n".join(lines) + "\n"


def render_csharp_tests(namespace: str, class_name: str, manifest: dict, target_lines: int) -> str:
    nouns = manifest["domainNouns"]
    verbs = manifest["behaviors"]
    lines = [
        "using System.Collections.Generic;",
        "",
        f"namespace {namespace}.Tests",
        "{",
        f"    public sealed class {class_name}",
        "    {",
    ]
    idx = 0
    while len(lines) < target_lines - 4:
        noun = nouns[idx % len(nouns)]
        verb = verbs[idx % len(verbs)]
        lines.extend(
            [
                f"        public bool Validates{noun}{idx:02d}()",
                "        {",
                "            var input = new List<string> { \"alpha\", \"beta\", \"gamma\" };",
                f"            return input.Count == 3 && input[0].StartsWith(\"a\") && \"{verb}\".Length > 0;",
                "        }",
                "",
            ]
        )
        idx += 1
    lines.extend(["    }", "}"])
    return "\n".join(lines) + "\n"


def render_c(prefix: str, unit_name: str, target_lines: int, nouns: List[str]) -> str:
    guard = sanitize_symbol(unit_name)
    lines = [
        f'#include "{unit_name}.h"',
        "#include <stddef.h>",
        "#include <stdint.h>",
        "#include <string.h>",
        "",
        f"static int {guard}_fold(const char* value, int seed)",
        "{",
        "    int result = seed;",
        "    if (value == NULL)",
        "    {",
        "        return result;",
        "    }",
        "    for (size_t index = 0; value[index] != 0; ++index)",
        "    {",
        "        result += (int)value[index] + (int)index;",
        "    }",
        "    return result;",
        "}",
        "",
    ]
    idx = 0
    while len(lines) < target_lines - 4:
        noun = nouns[idx % len(nouns)].lower()
        lines.extend(
            [
                f"int {guard}_{noun}_{idx:02d}(const char* input, int mode)",
                "{",
                "    int score = 0;",
                "    if (input == NULL)",
                "    {",
                "        return mode;",
                "    }",
                f"    score = {guard}_fold(input, mode + {idx});",
                "    for (int pass = 0; pass < 6; ++pass)",
                "    {",
                "        score += (pass * 3) + mode;",
                "        if ((score % 5) == 0)",
                "        {",
                "            score += pass + (int)strlen(input);",
                "        }",
                "        else",
                "        {",
                "            score -= pass;",
                "        }",
                "    }",
                "    return score;",
                "}",
                "",
            ]
        )
        idx += 1
    return "\n".join(lines) + "\n"


def render_header(prefix: str, unit_name: str, target_lines: int, nouns: List[str]) -> str:
    guard = sanitize_symbol(f"{prefix}_{unit_name}_h")
    lines = [
        f"#ifndef {guard}",
        f"#define {guard}",
        "",
        "#include <stdint.h>",
        "#include <stdbool.h>",
        "",
        "typedef struct pack_runtime_record",
        "{",
        "    const char* key;",
        "    int severity;",
        "    int revision;",
        "} pack_runtime_record;",
        "",
    ]
    idx = 0
    while len(lines) < target_lines - 4:
        noun = nouns[idx % len(nouns)].lower()
        lines.extend(
            [
                f"typedef struct {noun}_descriptor_{idx:02d}",
                "{",
                "    const char* name;",
                "    int capacity;",
                "    bool enabled;",
                "} "
                f"{noun}_descriptor_{idx:02d};",
                "",
                f"int {sanitize_symbol(unit_name)}_{noun}_{idx:02d}(const char* input, int mode);",
                "",
            ]
        )
        idx += 1
    lines.extend([f"#endif /* {guard} */", ""])
    return "\n".join(lines)


def render_cpp(namespace: str, class_name: str, target_lines: int, manifest: dict) -> str:
    nouns = manifest["domainNouns"]
    lines = [
        "#include <string>",
        "#include <vector>",
        "#include <unordered_map>",
        "",
        f"namespace {namespace}",
        "{",
        f"class {class_name}",
        "{",
        "public:",
        f"    {class_name}() = default;",
        "",
    ]
    idx = 0
    while len(lines) < target_lines - 6:
        noun = nouns[idx % len(nouns)]
        lines.extend(
            [
                f"    std::wstring Build{noun}{idx:02d}(const std::wstring& input, int attempt) const",
                "    {",
                "        std::wstring value = input.empty() ? L\"default\" : input;",
                "        for (int pass = 0; pass < 6; ++pass)",
                "        {",
                "            value.append(L\"|\");",
                f"            value.append(L\"{noun.lower()}\");",
                "        }",
                "        return value;",
                "    }",
                "",
            ]
        )
        idx += 1
    lines.extend(["};", "}"])
    return "\n".join(lines) + "\n"


def render_xaml(namespace: str, page_name: str, manifest: dict, target_lines: int) -> str:
    nouns = manifest["domainNouns"]
    lines = [
        '<Page',
        '    xmlns="http://schemas.microsoft.com/winfx/2006/xaml/presentation"',
        '    xmlns:x="http://schemas.microsoft.com/winfx/2006/xaml"',
        f'    x:Class="{namespace}.Views.{page_name}">',
        "    <Grid>",
    ]
    idx = 0
    while len(lines) < target_lines - 4:
        noun = nouns[idx % len(nouns)]
        lines.extend(
            [
                "        <StackPanel Orientation=\"Horizontal\" Margin=\"6\">",
                f"            <TextBlock Text=\"{noun} {idx:02d}\" Width=\"160\" />",
                f"            <TextBox Text=\"{{Binding {noun}State{idx:02d}}}\" Width=\"240\" />",
                "            <ToggleSwitch IsOn=\"True\" />",
                "        </StackPanel>",
            ]
        )
        idx += 1
    lines.extend(["    </Grid>", "</Page>"])
    return "\n".join(lines) + "\n"


def render_xml_catalog(namespace: str, name: str, target_lines: int, nouns: List[str], verbs: List[str]) -> str:
    lines = [f'<catalog name="{name}" namespace="{namespace}">']
    idx = 0
    while len(lines) < target_lines - 1:
        noun = nouns[idx % len(nouns)]
        verb = verbs[idx % len(verbs)]
        lines.extend(
            [
                f'  <entry id="{idx:04d}" noun="{noun.lower()}" verb="{verb}">',
                f'    <handler type="{namespace}.Services.{noun}Service{idx:02d}" />',
                f'    <validator type="{namespace}.Strategies.{noun}Strategy{idx:02d}" />',
                f'    <telemetry event="{namespace}.Telemetry.{noun}Signal{idx:02d}" />',
                f'    <resource key="{noun}.Resource.{idx:02d}" culture="en-US" />',
                "    <steps>",
                f'      <step order="1" action="{verb}" />',
                f'      <step order="2" action="validate-{noun.lower()}" />',
                f'      <step order="3" action="commit-{noun.lower()}" />',
                "    </steps>",
                "  </entry>",
            ]
        )
        idx += 1
    lines.append("</catalog>")
    return "\n".join(lines) + "\n"


def render_json_config(manifest: dict, target_lines: int, nouns: List[str], verbs: List[str], index: int) -> str:
    rules = []
    item_count = max(10, target_lines // 8)
    for item_index in range(item_count):
        noun = nouns[item_index % len(nouns)]
        verb = verbs[item_index % len(verbs)]
        rules.append(
            {
                "id": f"{manifest['packId']}-{index:02d}-{item_index:03d}",
                "handler": f"{pack_namespace(manifest)}.Services.{noun}Service{item_index:02d}",
                "strategy": f"{pack_namespace(manifest)}.Strategies.{noun}Strategy{item_index:02d}",
                "action": verb,
                "priority": (item_index % 7) + 1,
                "enabled": item_index % 5 != 0,
            }
        )
    return json.dumps({"packId": manifest["packId"], "rules": rules}, indent=2) + "\n"


def render_markdown(manifest: dict, target_lines: int, nouns: List[str], verbs: List[str]) -> str:
    lines = [f"# {manifest['displayName']}", "", manifest["description"], ""]
    idx = 0
    while len(lines) < target_lines - 4:
        noun = nouns[idx % len(nouns)]
        verb = verbs[idx % len(verbs)]
        lines.extend(
            [
                f"## {noun} {idx:02d}",
                "",
                f"- Flow: `{verb}`",
                f"- Handler: `{pack_namespace(manifest)}.Services.{noun}Service{idx:02d}`",
                f"- Validator: `{pack_namespace(manifest)}.Strategies.{noun}Strategy{idx:02d}`",
                f"- Telemetry: `{pack_namespace(manifest)}.Telemetry.{noun}Signal{idx:02d}`",
                "",
                f"| Stage | Action | Owner |",
                f"| --- | --- | --- |",
                f"| 1 | {verb} | {noun}Coordinator |",
                f"| 2 | validate | {noun}Validator |",
                f"| 3 | publish | {noun}Publisher |",
                "",
            ]
        )
        idx += 1
    return "\n".join(lines) + "\n"


def render_html(manifest: dict, target_lines: int, index: int) -> str:
    title = f"{manifest['displayName']} Dashboard {index:02d}"
    lines = [
        "<!DOCTYPE html>",
        "<html lang=\"en\">",
        "<head>",
        f"  <title>{title}</title>",
        "  <meta charset=\"utf-8\">",
        "  <link rel=\"stylesheet\" href=\"styles/theme-00.css\">",
        "</head>",
        "<body>",
        f"  <h1>{title}</h1>",
    ]
    row = 0
    while len(lines) < target_lines - 4:
        lines.extend(
            [
                "  <section class=\"card\">",
                f"    <h2>Segment {row:02d}</h2>",
                f"    <p data-pack=\"{manifest['packId']}\">Synthetic surface for index navigation.</p>",
                f"    <div class=\"metric\" data-value=\"{row * 3 + 7}\"></div>",
                "  </section>",
            ]
        )
        row += 1
    lines.extend(["</body>", "</html>"])
    return "\n".join(lines) + "\n"


def render_javascript(manifest: dict, target_lines: int, index: int) -> str:
    lines = [f"const packId = '{manifest['packId']}';", f"const segmentIndex = {index};", ""]
    row = 0
    while len(lines) < target_lines - 2:
        lines.extend(
            [
                f"function buildSegment{row:02d}(input) {{",
                "  const value = (input || '').trim();",
                "  const normalized = value.length === 0 ? 'default' : value;",
                f"  return `${{packId}}:{row:02d}:${{segmentIndex}}:${{normalized}}`;",
                "}",
                "",
            ]
        )
        row += 1
    return "\n".join(lines) + "\n"


def render_props(name: str, target_lines: int, items: List[str]) -> str:
    lines = ["<Project>", "  <PropertyGroup>", f"    <SyntheticName>{name}</SyntheticName>", "  </PropertyGroup>"]
    idx = 0
    while len(lines) < target_lines - 2:
        item = items[idx % len(items)]
        lines.extend(
            [
                "  <ItemGroup>",
                f"    <SyntheticReference Include=\"{item}.{idx:02d}\" />",
                "  </ItemGroup>",
            ]
        )
        idx += 1
    lines.append("</Project>")
    return "\n".join(lines) + "\n"


def render_targets(name: str, target_lines: int, items: List[str]) -> str:
    lines = ["<Project>", f"  <Target Name=\"Build{name.replace('.', '')}\">"]
    idx = 0
    while len(lines) < target_lines - 2:
        item = items[idx % len(items)]
        lines.extend(
            [
                f"    <Message Text=\"Processing {item} {idx:02d}\" Importance=\"low\" />",
                f"    <PropertyGroup><SyntheticStep>{item}-{idx:02d}</SyntheticStep></PropertyGroup>",
            ]
        )
        idx += 1
    lines.extend(["  </Target>", "</Project>"])
    return "\n".join(lines) + "\n"


def render_csproj(name: str, dependencies: List[str], target_lines: int) -> str:
    lines = ['<Project Sdk="Microsoft.NET.Sdk">', "  <PropertyGroup>", "    <TargetFramework>net9.0</TargetFramework>", f"    <AssemblyName>{name}</AssemblyName>", "    <Nullable>enable</Nullable>", "  </PropertyGroup>"]
    idx = 0
    while len(lines) < target_lines - 2:
        dependency = dependencies[idx % len(dependencies)] if dependencies else f"{name}.Dependency{idx:02d}"
        lines.extend(
            [
                "  <ItemGroup>",
                f"    <ProjectReference Include=\"..\\{dependency}\\{dependency}.csproj\" />",
                "  </ItemGroup>",
            ]
        )
        idx += 1
    lines.append("</Project>")
    return "\n".join(lines) + "\n"


def render_vcxproj(name: str, dependencies: List[str], target_lines: int) -> str:
    lines = ["<Project DefaultTargets=\"Build\" xmlns=\"http://schemas.microsoft.com/developer/msbuild/2003\">", "  <ItemGroup Label=\"ProjectConfigurations\">", "    <ProjectConfiguration Include=\"Debug|x64\"><Configuration>Debug</Configuration><Platform>x64</Platform></ProjectConfiguration>", "  </ItemGroup>", "  <PropertyGroup Label=\"Globals\">", f"    <ProjectName>{name}</ProjectName>", "  </PropertyGroup>"]
    idx = 0
    while len(lines) < target_lines - 2:
        dependency = dependencies[idx % len(dependencies)] if dependencies else f"{name}.Dependency{idx:02d}"
        lines.extend(
            [
                "  <ItemGroup>",
                f"    <ProjectReference Include=\"..\\{dependency}\\{dependency}.vcxproj\" />",
                "  </ItemGroup>",
            ]
        )
        idx += 1
    lines.append("</Project>")
    return "\n".join(lines) + "\n"


def render_solution(name: str, projects: List[str], target_lines: int) -> str:
    lines = [
        "Microsoft Visual Studio Solution File, Format Version 12.00",
        "# Visual Studio Version 17",
        "VisualStudioVersion = 17.0.31903.59",
        "MinimumVisualStudioVersion = 10.0.40219.1",
    ]
    idx = 0
    while len(lines) < target_lines - 6:
        project = projects[idx % len(projects)]
        guid = "{" + str(uuid5(NAMESPACE_URL, f"{name}:{project}:{idx}")).upper() + "}"
        lines.extend(
            [
                f'Project("{guid}") = "{project}", "{project}\\{project}.csproj", "{guid}"',
                "EndProject",
            ]
        )
        idx += 1
    lines.extend(
        [
            "Global",
            "\tGlobalSection(SolutionConfigurationPlatforms) = preSolution",
            "\t\tDebug|x64 = Debug|x64",
            "\tEndGlobalSection",
            "EndGlobal",
        ]
    )
    return "\n".join(lines) + "\n"


def render_wix(manifest: dict, target_lines: int, index: int) -> str:
    lines = ['<Wix xmlns="http://wixtoolset.org/schemas/v4/wxs">', "  <Fragment>"]
    row = 0
    while len(lines) < target_lines - 2:
        lines.extend(
            [
                f'    <ComponentGroup Id="{manifest["packId"]}.Group{index:02d}.{row:02d}">',
                f'      <Component Id="{manifest["packId"]}.Component{index:02d}.{row:02d}" Guid="*">',
                f'        <File Source="bin\\{manifest["packId"]}\\artifact-{row:02d}.dll" />',
                "      </Component>",
                "    </ComponentGroup>",
            ]
        )
        row += 1
    lines.extend(["  </Fragment>", "</Wix>"])
    return "\n".join(lines) + "\n"


def render_csv(manifest: dict, target_lines: int, index: int) -> str:
    lines = ["pack_id,row_id,noun,verb,weight,enabled"]
    nouns = manifest["domainNouns"]
    verbs = manifest["behaviors"]
    for row in range(max(10, target_lines - 1)):
        noun = nouns[row % len(nouns)].lower()
        verb = verbs[row % len(verbs)]
        lines.append(f"{manifest['packId']},{index:02d}-{row:04d},{noun},{verb},{(row % 11) + 1},{'true' if row % 5 else 'false'}")
    return "\n".join(lines) + "\n"


def render_sql(manifest: dict, target_lines: int, index: int) -> str:
    lines = [
        f"CREATE TABLE IF NOT EXISTS pack_{sanitize_symbol(manifest['packId'])}_{index:02d} (",
        "    id INTEGER PRIMARY KEY,",
        "    pack_id TEXT NOT NULL,",
        "    noun TEXT NOT NULL,",
        "    verb TEXT NOT NULL,",
        "    weight INTEGER NOT NULL",
        ");",
        "",
    ]
    nouns = manifest["domainNouns"]
    verbs = manifest["behaviors"]
    row = 0
    while len(lines) < target_lines - 2:
        noun = nouns[row % len(nouns)].lower()
        verb = verbs[row % len(verbs)]
        lines.append(
            f"INSERT INTO pack_{sanitize_symbol(manifest['packId'])}_{index:02d} (pack_id, noun, verb, weight) VALUES ('{manifest['packId']}', '{noun}', '{verb}', {(row % 17) + 1});"
        )
        row += 1
    return "\n".join(lines) + "\n"


def render_powershell(manifest: dict, target_lines: int, index: int) -> str:
    lines = [f"$PackId = '{manifest['packId']}'", ""]
    row = 0
    while len(lines) < target_lines - 1:
        lines.extend(
            [
                f"function Invoke-PackStep{row:02d} {{",
                "    param([string]$InputValue, [int]$Attempt)",
                "    $value = if ([string]::IsNullOrWhiteSpace($InputValue)) { 'default' } else { $InputValue.Trim() }",
                f"    return \"$PackId:{index:02d}:{row:02d}:$value:$Attempt\"",
                "}",
                "",
            ]
        )
        row += 1
    return "\n".join(lines) + "\n"


def render_shell(manifest: dict, target_lines: int, index: int) -> str:
    lines = ["#!/usr/bin/env sh", f'PACK_ID="{manifest["packId"]}"', ""]
    row = 0
    while len(lines) < target_lines - 1:
        lines.extend(
            [
                f"emit_step_{row:02d}() {{",
                '  input="${1:-default}"',
                f'  printf "%s\\n" "${{PACK_ID}}:{index:02d}:{row:02d}:${{input}}"',
                "}",
                "",
            ]
        )
        row += 1
    return "\n".join(lines) + "\n"


def render_perl(manifest: dict, target_lines: int, index: int) -> str:
    lines = ["use strict;", "use warnings;", ""]
    row = 0
    while len(lines) < target_lines - 1:
        lines.extend(
            [
                f"sub build_step_{row:02d} {{",
                "    my ($input, $attempt) = @_;",
                "    my $value = defined $input && $input ne '' ? $input : 'default';",
                f"    return '{manifest['packId']}:{index:02d}:{row:02d}:' . $value . ':' . $attempt;",
                "}",
                "",
            ]
        )
        row += 1
    return "\n".join(lines) + "\n"


def render_batch(manifest: dict, target_lines: int, index: int) -> str:
    lines = ["@echo off", f"set PACK_ID={manifest['packId']}", ""]
    row = 0
    while len(lines) < target_lines - 1:
        lines.extend(
            [
                f":step{row:02d}",
                f"echo %PACK_ID%:{index:02d}:{row:02d}:%1",
                "goto :eof",
                "",
            ]
        )
        row += 1
    return "\n".join(lines) + "\n"


def render_idl(manifest: dict, target_lines: int, index: int) -> str:
    interface_name = f"I{pascalize(manifest['packId'])}{index:02d}"
    lines = [
        "[",
        "  object,",
        "  uuid(12345678-1234-1234-1234-1234567890ab),",
        "  pointer_default(unique)",
        "]",
        f"interface {interface_name} : IUnknown",
        "{",
    ]
    row = 0
    while len(lines) < target_lines - 2:
        lines.append(f"    HRESULT Execute{row:02d}([in] BSTR input, [out, retval] BSTR* output);")
        row += 1
    lines.extend(["};", ""])
    return "\n".join(lines)


def render_def(manifest: dict, target_lines: int, index: int) -> str:
    lines = ["LIBRARY synthetic_pack", "EXPORTS"]
    for row in range(max(4, target_lines - 2)):
        lines.append(f"    PackExport{index:02d}_{row:02d}")
    return "\n".join(lines) + "\n"


def render_rc(manifest: dict, target_lines: int, index: int) -> str:
    lines = ['#include "windows.h"', ""]
    for row in range(max(4, target_lines - 2)):
        lines.append(f'{1000 + row} STRINGTABLE')
        lines.append("BEGIN")
        lines.append(f'    {1000 + row}, "{manifest["displayName"]} {index:02d} {row:02d}"')
        lines.append("END")
        lines.append("")
    return "\n".join(lines) + "\n"


def render_css(manifest: dict, target_lines: int, index: int) -> str:
    lines = [":root {", f"  --pack-accent-{index:02d}: #24587a;", "}", ""]
    row = 0
    while len(lines) < target_lines - 1:
        lines.extend(
            [
                f".card-{row:02d} {{",
                f"  border-left: 4px solid var(--pack-accent-{index:02d});",
                f"  padding: {8 + (row % 4)}px;",
                "}",
                "",
            ]
        )
        row += 1
    return "\n".join(lines) + "\n"


def render_xsd(manifest: dict, target_lines: int, index: int) -> str:
    lines = ['<xs:schema xmlns:xs="http://www.w3.org/2001/XMLSchema">']
    nouns = manifest["domainNouns"]
    row = 0
    while len(lines) < target_lines - 1:
        noun = nouns[row % len(nouns)]
        lines.extend(
            [
                f'  <xs:element name="{noun}Record{index:02d}{row:02d}">',
                "    <xs:complexType>",
                "      <xs:sequence>",
                '        <xs:element name="Key" type="xs:string" />',
                '        <xs:element name="Weight" type="xs:int" />',
                "      </xs:sequence>",
                "    </xs:complexType>",
                "  </xs:element>",
            ]
        )
        row += 1
    lines.append("</xs:schema>")
    return "\n".join(lines) + "\n"


def render_wsdl(manifest: dict, target_lines: int, index: int) -> str:
    lines = ['<definitions xmlns="http://schemas.xmlsoap.org/wsdl/" name="SyntheticService">']
    row = 0
    while len(lines) < target_lines - 1:
        lines.extend(
            [
                f'  <message name="Request{index:02d}{row:02d}"></message>',
                f'  <message name="Response{index:02d}{row:02d}"></message>',
                f'  <portType name="Port{index:02d}{row:02d}"></portType>',
            ]
        )
        row += 1
    lines.append("</definitions>")
    return "\n".join(lines) + "\n"


def render_vhdl(manifest: dict, target_lines: int, index: int) -> str:
    lines = ["library ieee;", "use ieee.std_logic_1164.all;", "", f"entity probe_{index:02d} is", "  port(clock : in std_logic; output_signal : out std_logic);", "end entity;", "", f"architecture rtl of probe_{index:02d} is", "begin"]
    row = 0
    while len(lines) < target_lines - 2:
        lines.extend(
            [
                "  process(clock)",
                "  begin",
                "    if rising_edge(clock) then",
                f"      output_signal <= '{row % 2}';",
                "    end if;",
                "  end process;",
            ]
        )
        row += 1
    lines.extend(["end architecture;", ""])
    return "\n".join(lines)


def render_verilog(manifest: dict, target_lines: int, index: int) -> str:
    lines = [f"module capture_{index:02d}(input logic clk, output logic signal_out);"]
    row = 0
    while len(lines) < target_lines - 2:
        lines.extend(
            [
                "  always_ff @(posedge clk) begin",
                f"    signal_out <= 1'b{row % 2};",
                "  end",
            ]
        )
        row += 1
    lines.extend(["endmodule", ""])
    return "\n".join(lines)


def render_tcl(manifest: dict, target_lines: int, index: int) -> str:
    lines = [f"set pack_id {manifest['packId']}", ""]
    row = 0
    while len(lines) < target_lines - 1:
        lines.extend(
            [
                f"proc emit_step_{row:02d} {{inputValue}} {{",
                f"    return \"$pack_id:{index:02d}:{row:02d}:$inputValue\"",
                "}",
                "",
            ]
        )
        row += 1
    return "\n".join(lines) + "\n"


def render_r(manifest: dict, target_lines: int, index: int) -> str:
    lines = [f"pack_id <- '{manifest['packId']}'", ""]
    row = 0
    while len(lines) < target_lines - 1:
        lines.extend(
            [
                f"build_series_{row:02d} <- function(input_value, attempt) {{",
                "  value <- ifelse(nchar(input_value) == 0, 'default', input_value)",
                f"  paste(pack_id, '{index:02d}', '{row:02d}', value, attempt, sep=':')",
                "}",
                "",
            ]
        )
        row += 1
    return "\n".join(lines) + "\n"


def render_matlab(manifest: dict, target_lines: int, index: int) -> str:
    lines = [f"function value = forecast_{index:02d}(inputValue, attempt)", "if nargin < 1", "    inputValue = 'default';", "end", "if nargin < 2", "    attempt = 0;", "end"]
    row = 0
    while len(lines) < target_lines - 1:
        lines.extend(
            [
                f"value = sprintf('{manifest['packId']}:{index:02d}:{row:02d}:%s:%d', inputValue, attempt);",
                "attempt = attempt + 1;",
            ]
        )
        row += 1
    lines.append("end")
    return "\n".join(lines) + "\n"


def render_stata(manifest: dict, target_lines: int, index: int) -> str:
    lines = [f"display \"{manifest['packId']}:{index:02d}\"", ""]
    row = 0
    while len(lines) < target_lines - 1:
        lines.extend([f"display \"row-{row:02d}\"", ""])
        row += 1
    return "\n".join(lines) + "\n"


def render_vbscript(manifest: dict, target_lines: int, index: int) -> str:
    lines = [f"packId = \"{manifest['packId']}\"", ""]
    row = 0
    while len(lines) < target_lines - 1:
        lines.extend(
            [
                f"Function EmitStep{row:02d}(inputValue, attempt)",
                f"    EmitStep{row:02d} = packId & \":{index:02d}:{row:02d}:\" & inputValue & \":\" & attempt",
                "End Function",
                "",
            ]
        )
        row += 1
    return "\n".join(lines) + "\n"


def render_nant(manifest: dict, target_lines: int, index: int) -> str:
    lines = ['<project name="SyntheticLegacyBuild" default="build">', "  <target name=\"build\">"]
    row = 0
    while len(lines) < target_lines - 2:
        lines.extend(
            [
                f'    <echo message="{manifest["packId"]}:{index:02d}:{row:02d}" />',
                f'    <property name="step.{row:02d}" value="{row}" />',
            ]
        )
        row += 1
    lines.extend(["  </target>", "</project>"])
    return "\n".join(lines) + "\n"


def render_m4(manifest: dict, target_lines: int, index: int) -> str:
    lines = []
    row = 0
    while len(lines) < target_lines:
        lines.append(f"define(`STEP_{index:02d}_{row:02d}', `{manifest['packId']}:{index:02d}:{row:02d}')")
        row += 1
    return "\n".join(lines) + "\n"


def render_awk(manifest: dict, target_lines: int, index: int) -> str:
    lines = ['BEGIN { FS=","; OFS="," }', ""]
    row = 0
    while len(lines) < target_lines - 1:
        lines.extend(
            [
                "{",
                f"    print \"{manifest['packId']}\", \"{index:02d}\", NR, $0",
                "}",
                "",
            ]
        )
        row += 1
    return "\n".join(lines) + "\n"


def render_proto(manifest: dict, target_lines: int, index: int) -> str:
    lines = ['syntax = "proto3";', "package synthetic.scale;", ""]
    row = 0
    while len(lines) < target_lines - 1:
        lines.extend(
            [
                f"message PackMessage{index:02d}{row:02d} {{",
                "  string key = 1;",
                "  string value = 2;",
                "}",
                "",
            ]
        )
        row += 1
    return "\n".join(lines) + "\n"


def render_cmake(manifest: dict, target_lines: int, index: int) -> str:
    lines = [f"set(SYNTHETIC_PACK_{index:02d} {manifest['packId']})", ""]
    row = 0
    while len(lines) < target_lines - 1:
        lines.extend([f"set(SYNTHETIC_STEP_{row:02d} {row})", ""])
        row += 1
    return "\n".join(lines) + "\n"


def render_pascal(manifest: dict, target_lines: int, index: int) -> str:
    lines = [f"unit Converter{index:02d};", "", "interface", "", "implementation", ""]
    row = 0
    while len(lines) < target_lines - 1:
        lines.extend(
            [
                f"function EmitStep{row:02d}(const InputValue: string; Attempt: Integer): string;",
                "begin",
                f"  Result := '{manifest['packId']}:{index:02d}:{row:02d}:' + InputValue;",
                "end;",
                "",
            ]
        )
        row += 1
    lines.append("end.")
    return "\n".join(lines) + "\n"


def render_shared_contracts_cs(namespace: str, class_name: str, target_lines: int) -> str:
    lines = [
        "using System.Collections.Generic;",
        "",
        f"namespace {namespace}",
        "{",
        f"    public static class {class_name}",
        "    {",
    ]
    row = 0
    while len(lines) < target_lines - 3:
        lines.extend(
            [
                f"        public static IReadOnlyList<string> BuildSet{row:02d}(string value)",
                "        {",
                "            var list = new List<string>();",
                "            for (var index = 0; index < 8; index++)",
                "            {",
                "                list.Add((value ?? string.Empty) + \":\" + index);",
                "            }",
                "            return list;",
                "        }",
                "",
            ]
        )
        row += 1
    lines.extend(["    }", "}"])
    return "\n".join(lines) + "\n"


def render_shared_telemetry_cs(namespace: str, class_name: str, target_lines: int) -> str:
    lines = [
        "using System.Collections.Generic;",
        "",
        f"namespace {namespace}",
        "{",
        f"    public sealed class {class_name}",
        "    {",
        "        private readonly Dictionary<string, int> _counters = new();",
        "",
    ]
    row = 0
    while len(lines) < target_lines - 3:
        lines.extend(
            [
                f"        public void Track{row:02d}(string key)",
                "        {",
                "            if (_counters.TryGetValue(key, out var current))",
                "            {",
                "                _counters[key] = current + 1;",
                "            }",
                "            else",
                "            {",
                "                _counters[key] = 1;",
                "            }",
                "        }",
                "",
            ]
        )
        row += 1
    lines.extend(["    }", "}"])
    return "\n".join(lines) + "\n"


def write_files(files: Dict[Path, str]) -> None:
    for path, content in files.items():
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(content, encoding="utf-8")


def pack_namespace(manifest: dict) -> str:
    suite = manifest["suite"]
    pack = pascalize(manifest["packId"])
    return f"SyntheticScale.{suite}.{pack}"


def symbol_prefix(manifest: dict) -> str:
    return sanitize_symbol(f"{manifest['suite']}_{manifest['packId']}")


def rotate(items: List[str], index: int, count: int) -> List[str]:
    selected = []
    for offset in range(count):
        selected.append(items[(index + offset) % len(items)])
    return selected


def humanize_slug(value: str) -> str:
    return " ".join(part.capitalize() for part in value.replace(".", "-").split("-"))


def camel_to_kebab(value: str) -> str:
    output = []
    for index, char in enumerate(value):
        if char.isupper() and index > 0 and value[index - 1].islower():
            output.append("-")
        output.append(char.lower())
    return "".join(output)


def pascalize(value: str) -> str:
    return "".join(part.capitalize() for part in value.replace(".", "-").split("-"))


def sanitize_symbol(value: str) -> str:
    return "".join(char if char.isalnum() else "_" for char in value).lower()


def collect_sample_pairs(left_suffix: str, right_suffix: str, limit: int) -> List[dict]:
    pairs = []
    for left in SUITES_ROOT.rglob(f"*{left_suffix}"):
        candidate = left.parent / f"{left.stem}{right_suffix}"
        if candidate.exists():
            pairs.append({"left": str(left.relative_to(ROOT)), "right": str(candidate.relative_to(ROOT))})
        if len(pairs) >= limit:
            break
    return pairs


def collect_sample_paths(suffix: str, limit: int) -> List[str]:
    paths = []
    for path in SUITES_ROOT.rglob(f"*{suffix}"):
        paths.append(str(path.relative_to(ROOT)))
        if len(paths) >= limit:
            break
    return paths


if __name__ == "__main__":
    main()
