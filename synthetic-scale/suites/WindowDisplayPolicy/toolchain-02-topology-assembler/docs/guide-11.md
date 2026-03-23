# Toolchain 02 Topology Assembler

Toolchain 02 Topology Assembler handles window zoning, display policy, focus coordination, and monitor topology flows centered on display, focus, policy.

## Display 00

- Flow: `focus`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Services.DisplayService00`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Strategies.DisplayStrategy00`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Telemetry.DisplaySignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | focus | DisplayCoordinator |
| 2 | validate | DisplayValidator |
| 3 | publish | DisplayPublisher |

## Focus 01

- Flow: `zone`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Services.FocusService01`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Strategies.FocusStrategy01`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Telemetry.FocusSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | zone | FocusCoordinator |
| 2 | validate | FocusValidator |
| 3 | publish | FocusPublisher |

## Policy 02

- Flow: `pin`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Services.PolicyService02`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Strategies.PolicyStrategy02`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Telemetry.PolicySignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | pin | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Topology 03

- Flow: `rebalance`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Services.TopologyService03`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Strategies.TopologyStrategy03`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Telemetry.TopologySignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rebalance | TopologyCoordinator |
| 2 | validate | TopologyValidator |
| 3 | publish | TopologyPublisher |

## Zone 04

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Services.ZoneService04`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Strategies.ZoneStrategy04`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Telemetry.ZoneSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 05

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Services.MonitorService05`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Strategies.MonitorStrategy05`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Telemetry.MonitorSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Display 06

- Flow: `focus`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Services.DisplayService06`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Strategies.DisplayStrategy06`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Telemetry.DisplaySignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | focus | DisplayCoordinator |
| 2 | validate | DisplayValidator |
| 3 | publish | DisplayPublisher |

## Focus 07

- Flow: `zone`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Services.FocusService07`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Strategies.FocusStrategy07`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Telemetry.FocusSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | zone | FocusCoordinator |
| 2 | validate | FocusValidator |
| 3 | publish | FocusPublisher |

## Policy 08

- Flow: `pin`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Services.PolicyService08`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Strategies.PolicyStrategy08`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Telemetry.PolicySignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | pin | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Topology 09

- Flow: `rebalance`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Services.TopologyService09`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Strategies.TopologyStrategy09`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Telemetry.TopologySignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rebalance | TopologyCoordinator |
| 2 | validate | TopologyValidator |
| 3 | publish | TopologyPublisher |

## Zone 10

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Services.ZoneService10`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Strategies.ZoneStrategy10`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Telemetry.ZoneSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 11

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Services.MonitorService11`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Strategies.MonitorStrategy11`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Telemetry.MonitorSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Display 12

- Flow: `focus`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Services.DisplayService12`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Strategies.DisplayStrategy12`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Telemetry.DisplaySignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | focus | DisplayCoordinator |
| 2 | validate | DisplayValidator |
| 3 | publish | DisplayPublisher |

## Focus 13

- Flow: `zone`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Services.FocusService13`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Strategies.FocusStrategy13`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Telemetry.FocusSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | zone | FocusCoordinator |
| 2 | validate | FocusValidator |
| 3 | publish | FocusPublisher |

## Policy 14

- Flow: `pin`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Services.PolicyService14`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Strategies.PolicyStrategy14`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Telemetry.PolicySignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | pin | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Topology 15

- Flow: `rebalance`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Services.TopologyService15`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Strategies.TopologyStrategy15`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Telemetry.TopologySignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rebalance | TopologyCoordinator |
| 2 | validate | TopologyValidator |
| 3 | publish | TopologyPublisher |

## Zone 16

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Services.ZoneService16`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Strategies.ZoneStrategy16`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Telemetry.ZoneSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 17

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Services.MonitorService17`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Strategies.MonitorStrategy17`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Telemetry.MonitorSignal17`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Display 18

- Flow: `focus`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Services.DisplayService18`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Strategies.DisplayStrategy18`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain02TopologyAssembler.Telemetry.DisplaySignal18`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | focus | DisplayCoordinator |
| 2 | validate | DisplayValidator |
| 3 | publish | DisplayPublisher |

