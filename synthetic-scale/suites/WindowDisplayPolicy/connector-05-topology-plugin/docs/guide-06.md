# Connector 05 Topology Plugin

Connector 05 Topology Plugin handles window zoning, display policy, focus coordination, and monitor topology flows centered on topology, zone, monitor.

## Topology 00

- Flow: `rebalance`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Services.TopologyService00`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Strategies.TopologyStrategy00`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Telemetry.TopologySignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rebalance | TopologyCoordinator |
| 2 | validate | TopologyValidator |
| 3 | publish | TopologyPublisher |

## Zone 01

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Services.ZoneService01`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Strategies.ZoneStrategy01`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Telemetry.ZoneSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 02

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Services.MonitorService02`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Strategies.MonitorStrategy02`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Telemetry.MonitorSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Surface 03

- Flow: `project`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Services.SurfaceService03`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Strategies.SurfaceStrategy03`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Telemetry.SurfaceSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | project | SurfaceCoordinator |
| 2 | validate | SurfaceValidator |
| 3 | publish | SurfacePublisher |

## Arrangement 04

- Flow: `arrange`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Services.ArrangementService04`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Strategies.ArrangementStrategy04`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Telemetry.ArrangementSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | arrange | ArrangementCoordinator |
| 2 | validate | ArrangementValidator |
| 3 | publish | ArrangementPublisher |

## Anchor 05

- Flow: `focus`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Services.AnchorService05`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Strategies.AnchorStrategy05`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Telemetry.AnchorSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | focus | AnchorCoordinator |
| 2 | validate | AnchorValidator |
| 3 | publish | AnchorPublisher |

## Topology 06

- Flow: `rebalance`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Services.TopologyService06`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Strategies.TopologyStrategy06`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Telemetry.TopologySignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rebalance | TopologyCoordinator |
| 2 | validate | TopologyValidator |
| 3 | publish | TopologyPublisher |

## Zone 07

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Services.ZoneService07`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Strategies.ZoneStrategy07`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Telemetry.ZoneSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 08

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Services.MonitorService08`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Strategies.MonitorStrategy08`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Telemetry.MonitorSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Surface 09

- Flow: `project`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Services.SurfaceService09`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Strategies.SurfaceStrategy09`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Telemetry.SurfaceSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | project | SurfaceCoordinator |
| 2 | validate | SurfaceValidator |
| 3 | publish | SurfacePublisher |

## Arrangement 10

- Flow: `arrange`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Services.ArrangementService10`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Strategies.ArrangementStrategy10`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Telemetry.ArrangementSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | arrange | ArrangementCoordinator |
| 2 | validate | ArrangementValidator |
| 3 | publish | ArrangementPublisher |

## Anchor 11

- Flow: `focus`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Services.AnchorService11`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Strategies.AnchorStrategy11`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Telemetry.AnchorSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | focus | AnchorCoordinator |
| 2 | validate | AnchorValidator |
| 3 | publish | AnchorPublisher |

## Topology 12

- Flow: `rebalance`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Services.TopologyService12`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Strategies.TopologyStrategy12`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Telemetry.TopologySignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rebalance | TopologyCoordinator |
| 2 | validate | TopologyValidator |
| 3 | publish | TopologyPublisher |

## Zone 13

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Services.ZoneService13`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Strategies.ZoneStrategy13`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Telemetry.ZoneSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 14

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Services.MonitorService14`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Strategies.MonitorStrategy14`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Telemetry.MonitorSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Surface 15

- Flow: `project`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Services.SurfaceService15`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Strategies.SurfaceStrategy15`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Telemetry.SurfaceSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | project | SurfaceCoordinator |
| 2 | validate | SurfaceValidator |
| 3 | publish | SurfacePublisher |

## Arrangement 16

- Flow: `arrange`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Services.ArrangementService16`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Strategies.ArrangementStrategy16`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector05TopologyPlugin.Telemetry.ArrangementSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | arrange | ArrangementCoordinator |
| 2 | validate | ArrangementValidator |
| 3 | publish | ArrangementPublisher |

