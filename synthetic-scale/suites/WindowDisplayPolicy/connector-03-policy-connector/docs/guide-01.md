# Connector 03 Policy Connector

Connector 03 Policy Connector handles window zoning, display policy, focus coordination, and monitor topology flows centered on focus, policy, topology.

## Focus 00

- Flow: `zone`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Services.FocusService00`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Strategies.FocusStrategy00`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Telemetry.FocusSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | zone | FocusCoordinator |
| 2 | validate | FocusValidator |
| 3 | publish | FocusPublisher |

## Policy 01

- Flow: `pin`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Services.PolicyService01`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Strategies.PolicyStrategy01`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Telemetry.PolicySignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | pin | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Topology 02

- Flow: `rebalance`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Services.TopologyService02`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Strategies.TopologyStrategy02`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Telemetry.TopologySignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rebalance | TopologyCoordinator |
| 2 | validate | TopologyValidator |
| 3 | publish | TopologyPublisher |

## Zone 03

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Services.ZoneService03`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Strategies.ZoneStrategy03`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Telemetry.ZoneSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 04

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Services.MonitorService04`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Strategies.MonitorStrategy04`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Telemetry.MonitorSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Surface 05

- Flow: `project`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Services.SurfaceService05`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Strategies.SurfaceStrategy05`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Telemetry.SurfaceSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | project | SurfaceCoordinator |
| 2 | validate | SurfaceValidator |
| 3 | publish | SurfacePublisher |

## Focus 06

- Flow: `zone`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Services.FocusService06`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Strategies.FocusStrategy06`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Telemetry.FocusSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | zone | FocusCoordinator |
| 2 | validate | FocusValidator |
| 3 | publish | FocusPublisher |

## Policy 07

- Flow: `pin`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Services.PolicyService07`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Strategies.PolicyStrategy07`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Telemetry.PolicySignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | pin | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Topology 08

- Flow: `rebalance`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Services.TopologyService08`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Strategies.TopologyStrategy08`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Telemetry.TopologySignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rebalance | TopologyCoordinator |
| 2 | validate | TopologyValidator |
| 3 | publish | TopologyPublisher |

## Zone 09

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Services.ZoneService09`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Strategies.ZoneStrategy09`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Telemetry.ZoneSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 10

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Services.MonitorService10`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Strategies.MonitorStrategy10`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Telemetry.MonitorSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Surface 11

- Flow: `project`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Services.SurfaceService11`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Strategies.SurfaceStrategy11`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Telemetry.SurfaceSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | project | SurfaceCoordinator |
| 2 | validate | SurfaceValidator |
| 3 | publish | SurfacePublisher |

## Focus 12

- Flow: `zone`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Services.FocusService12`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Strategies.FocusStrategy12`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Telemetry.FocusSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | zone | FocusCoordinator |
| 2 | validate | FocusValidator |
| 3 | publish | FocusPublisher |

## Policy 13

- Flow: `pin`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Services.PolicyService13`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Strategies.PolicyStrategy13`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Telemetry.PolicySignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | pin | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Topology 14

- Flow: `rebalance`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Services.TopologyService14`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Strategies.TopologyStrategy14`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Telemetry.TopologySignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rebalance | TopologyCoordinator |
| 2 | validate | TopologyValidator |
| 3 | publish | TopologyPublisher |

## Zone 15

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Services.ZoneService15`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Strategies.ZoneStrategy15`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Telemetry.ZoneSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 16

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Services.MonitorService16`
- Validator: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Strategies.MonitorStrategy16`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Connector03PolicyConnector.Telemetry.MonitorSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

