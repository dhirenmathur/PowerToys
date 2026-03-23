# Provider 05 Affinity Provider

Provider 05 Affinity Provider handles window zoning, display policy, focus coordination, and monitor topology flows centered on topology, zone, monitor.

## Topology 00

- Flow: `rebalance`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Services.TopologyService00`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Strategies.TopologyStrategy00`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Telemetry.TopologySignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rebalance | TopologyCoordinator |
| 2 | validate | TopologyValidator |
| 3 | publish | TopologyPublisher |

## Zone 01

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Services.ZoneService01`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Strategies.ZoneStrategy01`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Telemetry.ZoneSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 02

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Services.MonitorService02`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Strategies.MonitorStrategy02`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Telemetry.MonitorSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Surface 03

- Flow: `project`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Services.SurfaceService03`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Strategies.SurfaceStrategy03`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Telemetry.SurfaceSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | project | SurfaceCoordinator |
| 2 | validate | SurfaceValidator |
| 3 | publish | SurfacePublisher |

## Arrangement 04

- Flow: `arrange`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Services.ArrangementService04`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Strategies.ArrangementStrategy04`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Telemetry.ArrangementSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | arrange | ArrangementCoordinator |
| 2 | validate | ArrangementValidator |
| 3 | publish | ArrangementPublisher |

## Anchor 05

- Flow: `focus`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Services.AnchorService05`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Strategies.AnchorStrategy05`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Telemetry.AnchorSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | focus | AnchorCoordinator |
| 2 | validate | AnchorValidator |
| 3 | publish | AnchorPublisher |

## Topology 06

- Flow: `rebalance`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Services.TopologyService06`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Strategies.TopologyStrategy06`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Telemetry.TopologySignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rebalance | TopologyCoordinator |
| 2 | validate | TopologyValidator |
| 3 | publish | TopologyPublisher |

## Zone 07

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Services.ZoneService07`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Strategies.ZoneStrategy07`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Telemetry.ZoneSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 08

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Services.MonitorService08`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Strategies.MonitorStrategy08`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Telemetry.MonitorSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Surface 09

- Flow: `project`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Services.SurfaceService09`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Strategies.SurfaceStrategy09`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Telemetry.SurfaceSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | project | SurfaceCoordinator |
| 2 | validate | SurfaceValidator |
| 3 | publish | SurfacePublisher |

## Arrangement 10

- Flow: `arrange`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Services.ArrangementService10`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Strategies.ArrangementStrategy10`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Telemetry.ArrangementSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | arrange | ArrangementCoordinator |
| 2 | validate | ArrangementValidator |
| 3 | publish | ArrangementPublisher |

## Anchor 11

- Flow: `focus`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Services.AnchorService11`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Strategies.AnchorStrategy11`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Telemetry.AnchorSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | focus | AnchorCoordinator |
| 2 | validate | AnchorValidator |
| 3 | publish | AnchorPublisher |

## Topology 12

- Flow: `rebalance`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Services.TopologyService12`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Strategies.TopologyStrategy12`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Telemetry.TopologySignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rebalance | TopologyCoordinator |
| 2 | validate | TopologyValidator |
| 3 | publish | TopologyPublisher |

## Zone 13

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Services.ZoneService13`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Strategies.ZoneStrategy13`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Telemetry.ZoneSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 14

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Services.MonitorService14`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Strategies.MonitorStrategy14`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider05AffinityProvider.Telemetry.MonitorSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

