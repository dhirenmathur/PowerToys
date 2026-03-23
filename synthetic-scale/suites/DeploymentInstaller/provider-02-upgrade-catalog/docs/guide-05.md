# Provider 02 Upgrade Catalog

Provider 02 Upgrade Catalog handles packaging, upgrade flows, installers, migration scripts, and distribution layouts flows centered on package, upgrade, bundle.

## Package 00

- Flow: `repair`
- Handler: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Services.PackageService00`
- Validator: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Strategies.PackageStrategy00`
- Telemetry: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Telemetry.PackageSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | PackageCoordinator |
| 2 | validate | PackageValidator |
| 3 | publish | PackagePublisher |

## Upgrade 01

- Flow: `upgrade`
- Handler: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Services.UpgradeService01`
- Validator: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Strategies.UpgradeStrategy01`
- Telemetry: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Telemetry.UpgradeSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | upgrade | UpgradeCoordinator |
| 2 | validate | UpgradeValidator |
| 3 | publish | UpgradePublisher |

## Bundle 02

- Flow: `bundle`
- Handler: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Services.BundleService02`
- Validator: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Strategies.BundleStrategy02`
- Telemetry: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Telemetry.BundleSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bundle | BundleCoordinator |
| 2 | validate | BundleValidator |
| 3 | publish | BundlePublisher |

## Migration 03

- Flow: `stage`
- Handler: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Services.MigrationService03`
- Validator: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Strategies.MigrationStrategy03`
- Telemetry: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Telemetry.MigrationSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | MigrationCoordinator |
| 2 | validate | MigrationValidator |
| 3 | publish | MigrationPublisher |

## Feed 04

- Flow: `bootstrap`
- Handler: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Services.FeedService04`
- Validator: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Strategies.FeedStrategy04`
- Telemetry: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Telemetry.FeedSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bootstrap | FeedCoordinator |
| 2 | validate | FeedValidator |
| 3 | publish | FeedPublisher |

## Channel 05

- Flow: `mirror`
- Handler: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Services.ChannelService05`
- Validator: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Strategies.ChannelStrategy05`
- Telemetry: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Telemetry.ChannelSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | mirror | ChannelCoordinator |
| 2 | validate | ChannelValidator |
| 3 | publish | ChannelPublisher |

## Package 06

- Flow: `repair`
- Handler: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Services.PackageService06`
- Validator: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Strategies.PackageStrategy06`
- Telemetry: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Telemetry.PackageSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | PackageCoordinator |
| 2 | validate | PackageValidator |
| 3 | publish | PackagePublisher |

## Upgrade 07

- Flow: `upgrade`
- Handler: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Services.UpgradeService07`
- Validator: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Strategies.UpgradeStrategy07`
- Telemetry: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Telemetry.UpgradeSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | upgrade | UpgradeCoordinator |
| 2 | validate | UpgradeValidator |
| 3 | publish | UpgradePublisher |

## Bundle 08

- Flow: `bundle`
- Handler: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Services.BundleService08`
- Validator: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Strategies.BundleStrategy08`
- Telemetry: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Telemetry.BundleSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bundle | BundleCoordinator |
| 2 | validate | BundleValidator |
| 3 | publish | BundlePublisher |

## Migration 09

- Flow: `stage`
- Handler: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Services.MigrationService09`
- Validator: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Strategies.MigrationStrategy09`
- Telemetry: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Telemetry.MigrationSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | MigrationCoordinator |
| 2 | validate | MigrationValidator |
| 3 | publish | MigrationPublisher |

## Feed 10

- Flow: `bootstrap`
- Handler: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Services.FeedService10`
- Validator: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Strategies.FeedStrategy10`
- Telemetry: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Telemetry.FeedSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bootstrap | FeedCoordinator |
| 2 | validate | FeedValidator |
| 3 | publish | FeedPublisher |

## Channel 11

- Flow: `mirror`
- Handler: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Services.ChannelService11`
- Validator: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Strategies.ChannelStrategy11`
- Telemetry: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Telemetry.ChannelSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | mirror | ChannelCoordinator |
| 2 | validate | ChannelValidator |
| 3 | publish | ChannelPublisher |

## Package 12

- Flow: `repair`
- Handler: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Services.PackageService12`
- Validator: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Strategies.PackageStrategy12`
- Telemetry: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Telemetry.PackageSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | PackageCoordinator |
| 2 | validate | PackageValidator |
| 3 | publish | PackagePublisher |

## Upgrade 13

- Flow: `upgrade`
- Handler: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Services.UpgradeService13`
- Validator: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Strategies.UpgradeStrategy13`
- Telemetry: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Telemetry.UpgradeSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | upgrade | UpgradeCoordinator |
| 2 | validate | UpgradeValidator |
| 3 | publish | UpgradePublisher |

## Bundle 14

- Flow: `bundle`
- Handler: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Services.BundleService14`
- Validator: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Strategies.BundleStrategy14`
- Telemetry: `SyntheticScale.DeploymentInstaller.Provider02UpgradeCatalog.Telemetry.BundleSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bundle | BundleCoordinator |
| 2 | validate | BundleValidator |
| 3 | publish | BundlePublisher |

