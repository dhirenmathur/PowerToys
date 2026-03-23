# Provider 02 Policy Catalog

Provider 02 Policy Catalog handles window zoning, display policy, focus coordination, and monitor topology flows centered on display, focus, policy.

## Display 00

- Flow: `focus`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Services.DisplayService00`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Strategies.DisplayStrategy00`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Telemetry.DisplaySignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | focus | DisplayCoordinator |
| 2 | validate | DisplayValidator |
| 3 | publish | DisplayPublisher |

## Focus 01

- Flow: `zone`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Services.FocusService01`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Strategies.FocusStrategy01`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Telemetry.FocusSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | zone | FocusCoordinator |
| 2 | validate | FocusValidator |
| 3 | publish | FocusPublisher |

## Policy 02

- Flow: `pin`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Services.PolicyService02`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Strategies.PolicyStrategy02`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Telemetry.PolicySignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | pin | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Topology 03

- Flow: `rebalance`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Services.TopologyService03`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Strategies.TopologyStrategy03`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Telemetry.TopologySignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rebalance | TopologyCoordinator |
| 2 | validate | TopologyValidator |
| 3 | publish | TopologyPublisher |

## Zone 04

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Services.ZoneService04`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Strategies.ZoneStrategy04`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Telemetry.ZoneSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 05

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Services.MonitorService05`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Strategies.MonitorStrategy05`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Telemetry.MonitorSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Display 06

- Flow: `focus`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Services.DisplayService06`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Strategies.DisplayStrategy06`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Telemetry.DisplaySignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | focus | DisplayCoordinator |
| 2 | validate | DisplayValidator |
| 3 | publish | DisplayPublisher |

## Focus 07

- Flow: `zone`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Services.FocusService07`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Strategies.FocusStrategy07`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Telemetry.FocusSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | zone | FocusCoordinator |
| 2 | validate | FocusValidator |
| 3 | publish | FocusPublisher |

## Policy 08

- Flow: `pin`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Services.PolicyService08`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Strategies.PolicyStrategy08`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Telemetry.PolicySignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | pin | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Topology 09

- Flow: `rebalance`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Services.TopologyService09`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Strategies.TopologyStrategy09`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Telemetry.TopologySignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rebalance | TopologyCoordinator |
| 2 | validate | TopologyValidator |
| 3 | publish | TopologyPublisher |

## Zone 10

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Services.ZoneService10`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Strategies.ZoneStrategy10`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Telemetry.ZoneSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 11

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Services.MonitorService11`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Strategies.MonitorStrategy11`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Telemetry.MonitorSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Display 12

- Flow: `focus`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Services.DisplayService12`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Strategies.DisplayStrategy12`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Telemetry.DisplaySignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | focus | DisplayCoordinator |
| 2 | validate | DisplayValidator |
| 3 | publish | DisplayPublisher |

## Focus 13

- Flow: `zone`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Services.FocusService13`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Strategies.FocusStrategy13`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Telemetry.FocusSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | zone | FocusCoordinator |
| 2 | validate | FocusValidator |
| 3 | publish | FocusPublisher |

## Policy 14

- Flow: `pin`
- Handler: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Services.PolicyService14`
- Validator: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Strategies.PolicyStrategy14`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Provider02PolicyCatalog.Telemetry.PolicySignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | pin | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

