# Provider 03 Topology Resolver

Provider 03 Topology Resolver handles window zoning, display policy, focus coordination, and monitor topology flows centered on focus, policy, topology.

## Focus 00

- Flow: `zone`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Services.FocusService00`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Strategies.FocusStrategy00`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Telemetry.FocusSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | zone | FocusCoordinator |
| 2 | validate | FocusValidator |
| 3 | publish | FocusPublisher |

## Policy 01

- Flow: `pin`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Services.PolicyService01`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Strategies.PolicyStrategy01`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Telemetry.PolicySignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | pin | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Topology 02

- Flow: `rebalance`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Services.TopologyService02`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Strategies.TopologyStrategy02`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Telemetry.TopologySignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rebalance | TopologyCoordinator |
| 2 | validate | TopologyValidator |
| 3 | publish | TopologyPublisher |

## Zone 03

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Services.ZoneService03`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Strategies.ZoneStrategy03`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Telemetry.ZoneSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 04

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Services.MonitorService04`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Strategies.MonitorStrategy04`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Telemetry.MonitorSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Surface 05

- Flow: `project`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Services.SurfaceService05`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Strategies.SurfaceStrategy05`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Telemetry.SurfaceSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | project | SurfaceCoordinator |
| 2 | validate | SurfaceValidator |
| 3 | publish | SurfacePublisher |

## Focus 06

- Flow: `zone`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Services.FocusService06`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Strategies.FocusStrategy06`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Telemetry.FocusSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | zone | FocusCoordinator |
| 2 | validate | FocusValidator |
| 3 | publish | FocusPublisher |

## Policy 07

- Flow: `pin`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Services.PolicyService07`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Strategies.PolicyStrategy07`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Telemetry.PolicySignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | pin | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Topology 08

- Flow: `rebalance`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Services.TopologyService08`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Strategies.TopologyStrategy08`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Telemetry.TopologySignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rebalance | TopologyCoordinator |
| 2 | validate | TopologyValidator |
| 3 | publish | TopologyPublisher |

## Zone 09

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Services.ZoneService09`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Strategies.ZoneStrategy09`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Telemetry.ZoneSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 10

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Services.MonitorService10`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Strategies.MonitorStrategy10`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Telemetry.MonitorSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Surface 11

- Flow: `project`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Services.SurfaceService11`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Strategies.SurfaceStrategy11`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Telemetry.SurfaceSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | project | SurfaceCoordinator |
| 2 | validate | SurfaceValidator |
| 3 | publish | SurfacePublisher |

## Focus 12

- Flow: `zone`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Services.FocusService12`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Strategies.FocusStrategy12`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Telemetry.FocusSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | zone | FocusCoordinator |
| 2 | validate | FocusValidator |
| 3 | publish | FocusPublisher |

## Policy 13

- Flow: `pin`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Services.PolicyService13`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Strategies.PolicyStrategy13`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Telemetry.PolicySignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | pin | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Topology 14

- Flow: `rebalance`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Services.TopologyService14`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Strategies.TopologyStrategy14`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider03TopologyResolver.Telemetry.TopologySignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rebalance | TopologyCoordinator |
| 2 | validate | TopologyValidator |
| 3 | publish | TopologyPublisher |

