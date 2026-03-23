# Connector 04 Focus Gateway

Connector 04 Focus Gateway handles window zoning, display policy, focus coordination, and monitor topology flows centered on policy, topology, zone.

## Policy 00

- Flow: `pin`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Services.PolicyService00`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Strategies.PolicyStrategy00`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Telemetry.PolicySignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | pin | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Topology 01

- Flow: `rebalance`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Services.TopologyService01`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Strategies.TopologyStrategy01`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Telemetry.TopologySignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rebalance | TopologyCoordinator |
| 2 | validate | TopologyValidator |
| 3 | publish | TopologyPublisher |

## Zone 02

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Services.ZoneService02`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Strategies.ZoneStrategy02`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Telemetry.ZoneSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 03

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Services.MonitorService03`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Strategies.MonitorStrategy03`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Telemetry.MonitorSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Surface 04

- Flow: `project`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Services.SurfaceService04`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Strategies.SurfaceStrategy04`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Telemetry.SurfaceSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | project | SurfaceCoordinator |
| 2 | validate | SurfaceValidator |
| 3 | publish | SurfacePublisher |

## Arrangement 05

- Flow: `arrange`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Services.ArrangementService05`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Strategies.ArrangementStrategy05`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Telemetry.ArrangementSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | arrange | ArrangementCoordinator |
| 2 | validate | ArrangementValidator |
| 3 | publish | ArrangementPublisher |

## Policy 06

- Flow: `pin`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Services.PolicyService06`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Strategies.PolicyStrategy06`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Telemetry.PolicySignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | pin | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Topology 07

- Flow: `rebalance`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Services.TopologyService07`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Strategies.TopologyStrategy07`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Telemetry.TopologySignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rebalance | TopologyCoordinator |
| 2 | validate | TopologyValidator |
| 3 | publish | TopologyPublisher |

## Zone 08

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Services.ZoneService08`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Strategies.ZoneStrategy08`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Telemetry.ZoneSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 09

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Services.MonitorService09`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Strategies.MonitorStrategy09`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Telemetry.MonitorSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Surface 10

- Flow: `project`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Services.SurfaceService10`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Strategies.SurfaceStrategy10`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Telemetry.SurfaceSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | project | SurfaceCoordinator |
| 2 | validate | SurfaceValidator |
| 3 | publish | SurfacePublisher |

## Arrangement 11

- Flow: `arrange`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Services.ArrangementService11`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Strategies.ArrangementStrategy11`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Telemetry.ArrangementSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | arrange | ArrangementCoordinator |
| 2 | validate | ArrangementValidator |
| 3 | publish | ArrangementPublisher |

## Policy 12

- Flow: `pin`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Services.PolicyService12`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Strategies.PolicyStrategy12`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Telemetry.PolicySignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | pin | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Topology 13

- Flow: `rebalance`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Services.TopologyService13`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Strategies.TopologyStrategy13`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Telemetry.TopologySignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rebalance | TopologyCoordinator |
| 2 | validate | TopologyValidator |
| 3 | publish | TopologyPublisher |

## Zone 14

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Services.ZoneService14`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Strategies.ZoneStrategy14`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Telemetry.ZoneSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 15

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Services.MonitorService15`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Strategies.MonitorStrategy15`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Telemetry.MonitorSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Surface 16

- Flow: `project`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Services.SurfaceService16`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Strategies.SurfaceStrategy16`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector04FocusGateway.Telemetry.SurfaceSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | project | SurfaceCoordinator |
| 2 | validate | SurfaceValidator |
| 3 | publish | SurfacePublisher |

