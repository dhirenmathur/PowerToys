# Provider 06 Viewport Store

Provider 06 Viewport Store handles window zoning, display policy, focus coordination, and monitor topology flows centered on zone, monitor, surface.

## Zone 00

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Services.ZoneService00`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Strategies.ZoneStrategy00`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Telemetry.ZoneSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 01

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Services.MonitorService01`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Strategies.MonitorStrategy01`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Telemetry.MonitorSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Surface 02

- Flow: `project`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Services.SurfaceService02`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Strategies.SurfaceStrategy02`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Telemetry.SurfaceSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | project | SurfaceCoordinator |
| 2 | validate | SurfaceValidator |
| 3 | publish | SurfacePublisher |

## Arrangement 03

- Flow: `arrange`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Services.ArrangementService03`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Strategies.ArrangementStrategy03`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Telemetry.ArrangementSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | arrange | ArrangementCoordinator |
| 2 | validate | ArrangementValidator |
| 3 | publish | ArrangementPublisher |

## Anchor 04

- Flow: `focus`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Services.AnchorService04`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Strategies.AnchorStrategy04`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Telemetry.AnchorSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | focus | AnchorCoordinator |
| 2 | validate | AnchorValidator |
| 3 | publish | AnchorPublisher |

## Affinity 05

- Flow: `zone`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Services.AffinityService05`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Strategies.AffinityStrategy05`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Telemetry.AffinitySignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | zone | AffinityCoordinator |
| 2 | validate | AffinityValidator |
| 3 | publish | AffinityPublisher |

## Zone 06

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Services.ZoneService06`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Strategies.ZoneStrategy06`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Telemetry.ZoneSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 07

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Services.MonitorService07`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Strategies.MonitorStrategy07`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Telemetry.MonitorSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Surface 08

- Flow: `project`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Services.SurfaceService08`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Strategies.SurfaceStrategy08`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Telemetry.SurfaceSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | project | SurfaceCoordinator |
| 2 | validate | SurfaceValidator |
| 3 | publish | SurfacePublisher |

## Arrangement 09

- Flow: `arrange`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Services.ArrangementService09`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Strategies.ArrangementStrategy09`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Telemetry.ArrangementSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | arrange | ArrangementCoordinator |
| 2 | validate | ArrangementValidator |
| 3 | publish | ArrangementPublisher |

## Anchor 10

- Flow: `focus`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Services.AnchorService10`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Strategies.AnchorStrategy10`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Telemetry.AnchorSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | focus | AnchorCoordinator |
| 2 | validate | AnchorValidator |
| 3 | publish | AnchorPublisher |

## Affinity 11

- Flow: `zone`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Services.AffinityService11`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Strategies.AffinityStrategy11`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Telemetry.AffinitySignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | zone | AffinityCoordinator |
| 2 | validate | AffinityValidator |
| 3 | publish | AffinityPublisher |

## Zone 12

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Services.ZoneService12`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Strategies.ZoneStrategy12`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Telemetry.ZoneSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 13

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Services.MonitorService13`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Strategies.MonitorStrategy13`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Telemetry.MonitorSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Surface 14

- Flow: `project`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Services.SurfaceService14`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Strategies.SurfaceStrategy14`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider06ViewportStore.Telemetry.SurfaceSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | project | SurfaceCoordinator |
| 2 | validate | SurfaceValidator |
| 3 | publish | SurfacePublisher |

