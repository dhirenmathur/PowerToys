# Interactive 06 Repair Control

Interactive 06 Repair Control handles packaging, upgrade flows, installers, migration scripts, and distribution layouts flows centered on feed, channel, manifest.

## Feed 00

- Flow: `bootstrap`
- Handler: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Services.FeedService00`
- Validator: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Strategies.FeedStrategy00`
- Telemetry: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Telemetry.FeedSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bootstrap | FeedCoordinator |
| 2 | validate | FeedValidator |
| 3 | publish | FeedPublisher |

## Channel 01

- Flow: `mirror`
- Handler: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Services.ChannelService01`
- Validator: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Strategies.ChannelStrategy01`
- Telemetry: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Telemetry.ChannelSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | mirror | ChannelCoordinator |
| 2 | validate | ChannelValidator |
| 3 | publish | ChannelPublisher |

## Manifest 02

- Flow: `archive`
- Handler: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Services.ManifestService02`
- Validator: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Strategies.ManifestStrategy02`
- Telemetry: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Telemetry.ManifestSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | archive | ManifestCoordinator |
| 2 | validate | ManifestValidator |
| 3 | publish | ManifestPublisher |

## Layout 03

- Flow: `package`
- Handler: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Services.LayoutService03`
- Validator: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Strategies.LayoutStrategy03`
- Telemetry: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Telemetry.LayoutSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | package | LayoutCoordinator |
| 2 | validate | LayoutValidator |
| 3 | publish | LayoutPublisher |

## Bootstrap 04

- Flow: `repair`
- Handler: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Services.BootstrapService04`
- Validator: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Strategies.BootstrapStrategy04`
- Telemetry: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Telemetry.BootstrapSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | BootstrapCoordinator |
| 2 | validate | BootstrapValidator |
| 3 | publish | BootstrapPublisher |

## Repair 05

- Flow: `upgrade`
- Handler: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Services.RepairService05`
- Validator: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Strategies.RepairStrategy05`
- Telemetry: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Telemetry.RepairSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | upgrade | RepairCoordinator |
| 2 | validate | RepairValidator |
| 3 | publish | RepairPublisher |

## Feed 06

- Flow: `bootstrap`
- Handler: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Services.FeedService06`
- Validator: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Strategies.FeedStrategy06`
- Telemetry: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Telemetry.FeedSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bootstrap | FeedCoordinator |
| 2 | validate | FeedValidator |
| 3 | publish | FeedPublisher |

## Channel 07

- Flow: `mirror`
- Handler: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Services.ChannelService07`
- Validator: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Strategies.ChannelStrategy07`
- Telemetry: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Telemetry.ChannelSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | mirror | ChannelCoordinator |
| 2 | validate | ChannelValidator |
| 3 | publish | ChannelPublisher |

## Manifest 08

- Flow: `archive`
- Handler: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Services.ManifestService08`
- Validator: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Strategies.ManifestStrategy08`
- Telemetry: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Telemetry.ManifestSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | archive | ManifestCoordinator |
| 2 | validate | ManifestValidator |
| 3 | publish | ManifestPublisher |

## Layout 09

- Flow: `package`
- Handler: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Services.LayoutService09`
- Validator: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Strategies.LayoutStrategy09`
- Telemetry: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Telemetry.LayoutSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | package | LayoutCoordinator |
| 2 | validate | LayoutValidator |
| 3 | publish | LayoutPublisher |

## Bootstrap 10

- Flow: `repair`
- Handler: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Services.BootstrapService10`
- Validator: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Strategies.BootstrapStrategy10`
- Telemetry: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Telemetry.BootstrapSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | BootstrapCoordinator |
| 2 | validate | BootstrapValidator |
| 3 | publish | BootstrapPublisher |

## Repair 11

- Flow: `upgrade`
- Handler: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Services.RepairService11`
- Validator: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Strategies.RepairStrategy11`
- Telemetry: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Telemetry.RepairSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | upgrade | RepairCoordinator |
| 2 | validate | RepairValidator |
| 3 | publish | RepairPublisher |

## Feed 12

- Flow: `bootstrap`
- Handler: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Services.FeedService12`
- Validator: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Strategies.FeedStrategy12`
- Telemetry: `SyntheticScale.DeploymentInstaller.Interactive06RepairControl.Telemetry.FeedSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bootstrap | FeedCoordinator |
| 2 | validate | FeedValidator |
| 3 | publish | FeedPublisher |

