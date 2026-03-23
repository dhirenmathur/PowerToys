# Connector 06 Anchor Extension

Connector 06 Anchor Extension handles window zoning, display policy, focus coordination, and monitor topology flows centered on zone, monitor, surface.

## Zone 00

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Services.ZoneService00`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Strategies.ZoneStrategy00`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Telemetry.ZoneSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 01

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Services.MonitorService01`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Strategies.MonitorStrategy01`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Telemetry.MonitorSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Surface 02

- Flow: `project`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Services.SurfaceService02`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Strategies.SurfaceStrategy02`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Telemetry.SurfaceSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | project | SurfaceCoordinator |
| 2 | validate | SurfaceValidator |
| 3 | publish | SurfacePublisher |

## Arrangement 03

- Flow: `arrange`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Services.ArrangementService03`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Strategies.ArrangementStrategy03`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Telemetry.ArrangementSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | arrange | ArrangementCoordinator |
| 2 | validate | ArrangementValidator |
| 3 | publish | ArrangementPublisher |

## Anchor 04

- Flow: `focus`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Services.AnchorService04`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Strategies.AnchorStrategy04`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Telemetry.AnchorSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | focus | AnchorCoordinator |
| 2 | validate | AnchorValidator |
| 3 | publish | AnchorPublisher |

## Affinity 05

- Flow: `zone`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Services.AffinityService05`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Strategies.AffinityStrategy05`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Telemetry.AffinitySignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | zone | AffinityCoordinator |
| 2 | validate | AffinityValidator |
| 3 | publish | AffinityPublisher |

## Zone 06

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Services.ZoneService06`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Strategies.ZoneStrategy06`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Telemetry.ZoneSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 07

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Services.MonitorService07`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Strategies.MonitorStrategy07`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Telemetry.MonitorSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Surface 08

- Flow: `project`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Services.SurfaceService08`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Strategies.SurfaceStrategy08`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Telemetry.SurfaceSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | project | SurfaceCoordinator |
| 2 | validate | SurfaceValidator |
| 3 | publish | SurfacePublisher |

## Arrangement 09

- Flow: `arrange`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Services.ArrangementService09`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Strategies.ArrangementStrategy09`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Telemetry.ArrangementSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | arrange | ArrangementCoordinator |
| 2 | validate | ArrangementValidator |
| 3 | publish | ArrangementPublisher |

## Anchor 10

- Flow: `focus`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Services.AnchorService10`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Strategies.AnchorStrategy10`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Telemetry.AnchorSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | focus | AnchorCoordinator |
| 2 | validate | AnchorValidator |
| 3 | publish | AnchorPublisher |

## Affinity 11

- Flow: `zone`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Services.AffinityService11`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Strategies.AffinityStrategy11`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Telemetry.AffinitySignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | zone | AffinityCoordinator |
| 2 | validate | AffinityValidator |
| 3 | publish | AffinityPublisher |

## Zone 12

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Services.ZoneService12`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Strategies.ZoneStrategy12`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Telemetry.ZoneSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 13

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Services.MonitorService13`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Strategies.MonitorStrategy13`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Telemetry.MonitorSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Surface 14

- Flow: `project`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Services.SurfaceService14`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Strategies.SurfaceStrategy14`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Telemetry.SurfaceSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | project | SurfaceCoordinator |
| 2 | validate | SurfaceValidator |
| 3 | publish | SurfacePublisher |

## Arrangement 15

- Flow: `arrange`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Services.ArrangementService15`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Strategies.ArrangementStrategy15`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Telemetry.ArrangementSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | arrange | ArrangementCoordinator |
| 2 | validate | ArrangementValidator |
| 3 | publish | ArrangementPublisher |

## Anchor 16

- Flow: `focus`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Services.AnchorService16`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Strategies.AnchorStrategy16`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector06AnchorExtension.Telemetry.AnchorSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | focus | AnchorCoordinator |
| 2 | validate | AnchorValidator |
| 3 | publish | AnchorPublisher |

