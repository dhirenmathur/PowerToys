# Interactive 05 Bootstrap Explorer

Interactive 05 Bootstrap Explorer handles packaging, upgrade flows, installers, migration scripts, and distribution layouts flows centered on migration, feed, channel.

## Migration 00

- Flow: `stage`
- Handler: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Services.MigrationService00`
- Validator: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Strategies.MigrationStrategy00`
- Telemetry: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Telemetry.MigrationSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | MigrationCoordinator |
| 2 | validate | MigrationValidator |
| 3 | publish | MigrationPublisher |

## Feed 01

- Flow: `bootstrap`
- Handler: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Services.FeedService01`
- Validator: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Strategies.FeedStrategy01`
- Telemetry: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Telemetry.FeedSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bootstrap | FeedCoordinator |
| 2 | validate | FeedValidator |
| 3 | publish | FeedPublisher |

## Channel 02

- Flow: `mirror`
- Handler: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Services.ChannelService02`
- Validator: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Strategies.ChannelStrategy02`
- Telemetry: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Telemetry.ChannelSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | mirror | ChannelCoordinator |
| 2 | validate | ChannelValidator |
| 3 | publish | ChannelPublisher |

## Manifest 03

- Flow: `archive`
- Handler: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Services.ManifestService03`
- Validator: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Strategies.ManifestStrategy03`
- Telemetry: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Telemetry.ManifestSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | archive | ManifestCoordinator |
| 2 | validate | ManifestValidator |
| 3 | publish | ManifestPublisher |

## Layout 04

- Flow: `package`
- Handler: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Services.LayoutService04`
- Validator: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Strategies.LayoutStrategy04`
- Telemetry: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Telemetry.LayoutSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | package | LayoutCoordinator |
| 2 | validate | LayoutValidator |
| 3 | publish | LayoutPublisher |

## Bootstrap 05

- Flow: `repair`
- Handler: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Services.BootstrapService05`
- Validator: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Strategies.BootstrapStrategy05`
- Telemetry: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Telemetry.BootstrapSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | BootstrapCoordinator |
| 2 | validate | BootstrapValidator |
| 3 | publish | BootstrapPublisher |

## Migration 06

- Flow: `stage`
- Handler: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Services.MigrationService06`
- Validator: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Strategies.MigrationStrategy06`
- Telemetry: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Telemetry.MigrationSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | MigrationCoordinator |
| 2 | validate | MigrationValidator |
| 3 | publish | MigrationPublisher |

## Feed 07

- Flow: `bootstrap`
- Handler: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Services.FeedService07`
- Validator: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Strategies.FeedStrategy07`
- Telemetry: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Telemetry.FeedSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bootstrap | FeedCoordinator |
| 2 | validate | FeedValidator |
| 3 | publish | FeedPublisher |

## Channel 08

- Flow: `mirror`
- Handler: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Services.ChannelService08`
- Validator: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Strategies.ChannelStrategy08`
- Telemetry: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Telemetry.ChannelSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | mirror | ChannelCoordinator |
| 2 | validate | ChannelValidator |
| 3 | publish | ChannelPublisher |

## Manifest 09

- Flow: `archive`
- Handler: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Services.ManifestService09`
- Validator: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Strategies.ManifestStrategy09`
- Telemetry: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Telemetry.ManifestSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | archive | ManifestCoordinator |
| 2 | validate | ManifestValidator |
| 3 | publish | ManifestPublisher |

## Layout 10

- Flow: `package`
- Handler: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Services.LayoutService10`
- Validator: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Strategies.LayoutStrategy10`
- Telemetry: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Telemetry.LayoutSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | package | LayoutCoordinator |
| 2 | validate | LayoutValidator |
| 3 | publish | LayoutPublisher |

## Bootstrap 11

- Flow: `repair`
- Handler: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Services.BootstrapService11`
- Validator: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Strategies.BootstrapStrategy11`
- Telemetry: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Telemetry.BootstrapSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | BootstrapCoordinator |
| 2 | validate | BootstrapValidator |
| 3 | publish | BootstrapPublisher |

## Migration 12

- Flow: `stage`
- Handler: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Services.MigrationService12`
- Validator: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Strategies.MigrationStrategy12`
- Telemetry: `SyntheticScale.DeploymentInstaller.Interactive05BootstrapExplorer.Telemetry.MigrationSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | MigrationCoordinator |
| 2 | validate | MigrationValidator |
| 3 | publish | MigrationPublisher |

