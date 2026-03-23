# Interactive 04 Focus Dashboard

Interactive 04 Focus Dashboard handles window zoning, display policy, focus coordination, and monitor topology flows centered on policy, topology, zone.

## Policy 00

- Flow: `pin`
- Handler: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Services.PolicyService00`
- Validator: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Strategies.PolicyStrategy00`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Telemetry.PolicySignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | pin | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Topology 01

- Flow: `rebalance`
- Handler: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Services.TopologyService01`
- Validator: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Strategies.TopologyStrategy01`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Telemetry.TopologySignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rebalance | TopologyCoordinator |
| 2 | validate | TopologyValidator |
| 3 | publish | TopologyPublisher |

## Zone 02

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Services.ZoneService02`
- Validator: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Strategies.ZoneStrategy02`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Telemetry.ZoneSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 03

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Services.MonitorService03`
- Validator: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Strategies.MonitorStrategy03`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Telemetry.MonitorSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Surface 04

- Flow: `project`
- Handler: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Services.SurfaceService04`
- Validator: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Strategies.SurfaceStrategy04`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Telemetry.SurfaceSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | project | SurfaceCoordinator |
| 2 | validate | SurfaceValidator |
| 3 | publish | SurfacePublisher |

## Arrangement 05

- Flow: `arrange`
- Handler: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Services.ArrangementService05`
- Validator: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Strategies.ArrangementStrategy05`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Telemetry.ArrangementSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | arrange | ArrangementCoordinator |
| 2 | validate | ArrangementValidator |
| 3 | publish | ArrangementPublisher |

## Policy 06

- Flow: `pin`
- Handler: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Services.PolicyService06`
- Validator: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Strategies.PolicyStrategy06`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Telemetry.PolicySignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | pin | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Topology 07

- Flow: `rebalance`
- Handler: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Services.TopologyService07`
- Validator: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Strategies.TopologyStrategy07`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Telemetry.TopologySignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rebalance | TopologyCoordinator |
| 2 | validate | TopologyValidator |
| 3 | publish | TopologyPublisher |

## Zone 08

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Services.ZoneService08`
- Validator: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Strategies.ZoneStrategy08`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Telemetry.ZoneSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 09

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Services.MonitorService09`
- Validator: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Strategies.MonitorStrategy09`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Telemetry.MonitorSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Surface 10

- Flow: `project`
- Handler: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Services.SurfaceService10`
- Validator: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Strategies.SurfaceStrategy10`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Telemetry.SurfaceSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | project | SurfaceCoordinator |
| 2 | validate | SurfaceValidator |
| 3 | publish | SurfacePublisher |

## Arrangement 11

- Flow: `arrange`
- Handler: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Services.ArrangementService11`
- Validator: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Strategies.ArrangementStrategy11`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Telemetry.ArrangementSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | arrange | ArrangementCoordinator |
| 2 | validate | ArrangementValidator |
| 3 | publish | ArrangementPublisher |

## Policy 12

- Flow: `pin`
- Handler: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Services.PolicyService12`
- Validator: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Strategies.PolicyStrategy12`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Interactive04FocusDashboard.Telemetry.PolicySignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | pin | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

