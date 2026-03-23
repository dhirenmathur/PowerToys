# Interactive 02 Display Console

Interactive 02 Display Console handles window zoning, display policy, focus coordination, and monitor topology flows centered on display, focus, policy.

## Display 00

- Flow: `focus`
- Handler: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Services.DisplayService00`
- Validator: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Strategies.DisplayStrategy00`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Telemetry.DisplaySignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | focus | DisplayCoordinator |
| 2 | validate | DisplayValidator |
| 3 | publish | DisplayPublisher |

## Focus 01

- Flow: `zone`
- Handler: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Services.FocusService01`
- Validator: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Strategies.FocusStrategy01`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Telemetry.FocusSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | zone | FocusCoordinator |
| 2 | validate | FocusValidator |
| 3 | publish | FocusPublisher |

## Policy 02

- Flow: `pin`
- Handler: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Services.PolicyService02`
- Validator: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Strategies.PolicyStrategy02`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Telemetry.PolicySignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | pin | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Topology 03

- Flow: `rebalance`
- Handler: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Services.TopologyService03`
- Validator: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Strategies.TopologyStrategy03`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Telemetry.TopologySignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rebalance | TopologyCoordinator |
| 2 | validate | TopologyValidator |
| 3 | publish | TopologyPublisher |

## Zone 04

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Services.ZoneService04`
- Validator: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Strategies.ZoneStrategy04`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Telemetry.ZoneSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 05

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Services.MonitorService05`
- Validator: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Strategies.MonitorStrategy05`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Telemetry.MonitorSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Display 06

- Flow: `focus`
- Handler: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Services.DisplayService06`
- Validator: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Strategies.DisplayStrategy06`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Telemetry.DisplaySignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | focus | DisplayCoordinator |
| 2 | validate | DisplayValidator |
| 3 | publish | DisplayPublisher |

## Focus 07

- Flow: `zone`
- Handler: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Services.FocusService07`
- Validator: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Strategies.FocusStrategy07`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Telemetry.FocusSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | zone | FocusCoordinator |
| 2 | validate | FocusValidator |
| 3 | publish | FocusPublisher |

## Policy 08

- Flow: `pin`
- Handler: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Services.PolicyService08`
- Validator: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Strategies.PolicyStrategy08`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Telemetry.PolicySignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | pin | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Topology 09

- Flow: `rebalance`
- Handler: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Services.TopologyService09`
- Validator: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Strategies.TopologyStrategy09`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Telemetry.TopologySignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rebalance | TopologyCoordinator |
| 2 | validate | TopologyValidator |
| 3 | publish | TopologyPublisher |

## Zone 10

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Services.ZoneService10`
- Validator: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Strategies.ZoneStrategy10`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Telemetry.ZoneSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 11

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Services.MonitorService11`
- Validator: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Strategies.MonitorStrategy11`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Telemetry.MonitorSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Display 12

- Flow: `focus`
- Handler: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Services.DisplayService12`
- Validator: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Strategies.DisplayStrategy12`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Interactive02DisplayConsole.Telemetry.DisplaySignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | focus | DisplayCoordinator |
| 2 | validate | DisplayValidator |
| 3 | publish | DisplayPublisher |

