# Toolchain 05 Monitor Audit

Toolchain 05 Monitor Audit handles window zoning, display policy, focus coordination, and monitor topology flows centered on topology, zone, monitor.

## Topology 00

- Flow: `rebalance`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Services.TopologyService00`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Strategies.TopologyStrategy00`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Telemetry.TopologySignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rebalance | TopologyCoordinator |
| 2 | validate | TopologyValidator |
| 3 | publish | TopologyPublisher |

## Zone 01

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Services.ZoneService01`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Strategies.ZoneStrategy01`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Telemetry.ZoneSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 02

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Services.MonitorService02`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Strategies.MonitorStrategy02`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Telemetry.MonitorSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Surface 03

- Flow: `project`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Services.SurfaceService03`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Strategies.SurfaceStrategy03`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Telemetry.SurfaceSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | project | SurfaceCoordinator |
| 2 | validate | SurfaceValidator |
| 3 | publish | SurfacePublisher |

## Arrangement 04

- Flow: `arrange`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Services.ArrangementService04`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Strategies.ArrangementStrategy04`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Telemetry.ArrangementSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | arrange | ArrangementCoordinator |
| 2 | validate | ArrangementValidator |
| 3 | publish | ArrangementPublisher |

## Anchor 05

- Flow: `focus`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Services.AnchorService05`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Strategies.AnchorStrategy05`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Telemetry.AnchorSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | focus | AnchorCoordinator |
| 2 | validate | AnchorValidator |
| 3 | publish | AnchorPublisher |

## Topology 06

- Flow: `rebalance`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Services.TopologyService06`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Strategies.TopologyStrategy06`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Telemetry.TopologySignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rebalance | TopologyCoordinator |
| 2 | validate | TopologyValidator |
| 3 | publish | TopologyPublisher |

## Zone 07

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Services.ZoneService07`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Strategies.ZoneStrategy07`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Telemetry.ZoneSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 08

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Services.MonitorService08`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Strategies.MonitorStrategy08`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Telemetry.MonitorSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Surface 09

- Flow: `project`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Services.SurfaceService09`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Strategies.SurfaceStrategy09`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Telemetry.SurfaceSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | project | SurfaceCoordinator |
| 2 | validate | SurfaceValidator |
| 3 | publish | SurfacePublisher |

## Arrangement 10

- Flow: `arrange`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Services.ArrangementService10`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Strategies.ArrangementStrategy10`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Telemetry.ArrangementSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | arrange | ArrangementCoordinator |
| 2 | validate | ArrangementValidator |
| 3 | publish | ArrangementPublisher |

## Anchor 11

- Flow: `focus`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Services.AnchorService11`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Strategies.AnchorStrategy11`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Telemetry.AnchorSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | focus | AnchorCoordinator |
| 2 | validate | AnchorValidator |
| 3 | publish | AnchorPublisher |

## Topology 12

- Flow: `rebalance`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Services.TopologyService12`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Strategies.TopologyStrategy12`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Telemetry.TopologySignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rebalance | TopologyCoordinator |
| 2 | validate | TopologyValidator |
| 3 | publish | TopologyPublisher |

## Zone 13

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Services.ZoneService13`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Strategies.ZoneStrategy13`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Telemetry.ZoneSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 14

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Services.MonitorService14`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Strategies.MonitorStrategy14`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Telemetry.MonitorSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Surface 15

- Flow: `project`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Services.SurfaceService15`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Strategies.SurfaceStrategy15`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Telemetry.SurfaceSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | project | SurfaceCoordinator |
| 2 | validate | SurfaceValidator |
| 3 | publish | SurfacePublisher |

## Arrangement 16

- Flow: `arrange`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Services.ArrangementService16`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Strategies.ArrangementStrategy16`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Telemetry.ArrangementSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | arrange | ArrangementCoordinator |
| 2 | validate | ArrangementValidator |
| 3 | publish | ArrangementPublisher |

## Anchor 17

- Flow: `focus`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Services.AnchorService17`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Strategies.AnchorStrategy17`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Telemetry.AnchorSignal17`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | focus | AnchorCoordinator |
| 2 | validate | AnchorValidator |
| 3 | publish | AnchorPublisher |

## Topology 18

- Flow: `rebalance`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Services.TopologyService18`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Strategies.TopologyStrategy18`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain05MonitorAudit.Telemetry.TopologySignal18`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rebalance | TopologyCoordinator |
| 2 | validate | TopologyValidator |
| 3 | publish | TopologyPublisher |

