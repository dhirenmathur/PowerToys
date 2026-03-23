# Connector 07 Window Broker

Connector 07 Window Broker handles window zoning, display policy, focus coordination, and monitor topology flows centered on monitor, surface, arrangement.

## Monitor 00

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Services.MonitorService00`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Strategies.MonitorStrategy00`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Telemetry.MonitorSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Surface 01

- Flow: `project`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Services.SurfaceService01`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Strategies.SurfaceStrategy01`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Telemetry.SurfaceSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | project | SurfaceCoordinator |
| 2 | validate | SurfaceValidator |
| 3 | publish | SurfacePublisher |

## Arrangement 02

- Flow: `arrange`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Services.ArrangementService02`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Strategies.ArrangementStrategy02`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Telemetry.ArrangementSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | arrange | ArrangementCoordinator |
| 2 | validate | ArrangementValidator |
| 3 | publish | ArrangementPublisher |

## Anchor 03

- Flow: `focus`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Services.AnchorService03`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Strategies.AnchorStrategy03`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Telemetry.AnchorSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | focus | AnchorCoordinator |
| 2 | validate | AnchorValidator |
| 3 | publish | AnchorPublisher |

## Affinity 04

- Flow: `zone`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Services.AffinityService04`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Strategies.AffinityStrategy04`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Telemetry.AffinitySignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | zone | AffinityCoordinator |
| 2 | validate | AffinityValidator |
| 3 | publish | AffinityPublisher |

## Viewport 05

- Flow: `pin`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Services.ViewportService05`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Strategies.ViewportStrategy05`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Telemetry.ViewportSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | pin | ViewportCoordinator |
| 2 | validate | ViewportValidator |
| 3 | publish | ViewportPublisher |

## Monitor 06

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Services.MonitorService06`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Strategies.MonitorStrategy06`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Telemetry.MonitorSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Surface 07

- Flow: `project`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Services.SurfaceService07`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Strategies.SurfaceStrategy07`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Telemetry.SurfaceSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | project | SurfaceCoordinator |
| 2 | validate | SurfaceValidator |
| 3 | publish | SurfacePublisher |

## Arrangement 08

- Flow: `arrange`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Services.ArrangementService08`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Strategies.ArrangementStrategy08`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Telemetry.ArrangementSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | arrange | ArrangementCoordinator |
| 2 | validate | ArrangementValidator |
| 3 | publish | ArrangementPublisher |

## Anchor 09

- Flow: `focus`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Services.AnchorService09`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Strategies.AnchorStrategy09`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Telemetry.AnchorSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | focus | AnchorCoordinator |
| 2 | validate | AnchorValidator |
| 3 | publish | AnchorPublisher |

## Affinity 10

- Flow: `zone`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Services.AffinityService10`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Strategies.AffinityStrategy10`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Telemetry.AffinitySignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | zone | AffinityCoordinator |
| 2 | validate | AffinityValidator |
| 3 | publish | AffinityPublisher |

## Viewport 11

- Flow: `pin`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Services.ViewportService11`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Strategies.ViewportStrategy11`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Telemetry.ViewportSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | pin | ViewportCoordinator |
| 2 | validate | ViewportValidator |
| 3 | publish | ViewportPublisher |

## Monitor 12

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Services.MonitorService12`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Strategies.MonitorStrategy12`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Telemetry.MonitorSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Surface 13

- Flow: `project`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Services.SurfaceService13`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Strategies.SurfaceStrategy13`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Telemetry.SurfaceSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | project | SurfaceCoordinator |
| 2 | validate | SurfaceValidator |
| 3 | publish | SurfacePublisher |

## Arrangement 14

- Flow: `arrange`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Services.ArrangementService14`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Strategies.ArrangementStrategy14`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Telemetry.ArrangementSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | arrange | ArrangementCoordinator |
| 2 | validate | ArrangementValidator |
| 3 | publish | ArrangementPublisher |

## Anchor 15

- Flow: `focus`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Services.AnchorService15`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Strategies.AnchorStrategy15`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Telemetry.AnchorSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | focus | AnchorCoordinator |
| 2 | validate | AnchorValidator |
| 3 | publish | AnchorPublisher |

## Affinity 16

- Flow: `zone`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Services.AffinityService16`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Strategies.AffinityStrategy16`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector07WindowBroker.Telemetry.AffinitySignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | zone | AffinityCoordinator |
| 2 | validate | AffinityValidator |
| 3 | publish | AffinityPublisher |

