# Toolchain 03 Zone Migrator

Toolchain 03 Zone Migrator handles window zoning, display policy, focus coordination, and monitor topology flows centered on focus, policy, topology.

## Focus 00

- Flow: `zone`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Services.FocusService00`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Strategies.FocusStrategy00`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Telemetry.FocusSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | zone | FocusCoordinator |
| 2 | validate | FocusValidator |
| 3 | publish | FocusPublisher |

## Policy 01

- Flow: `pin`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Services.PolicyService01`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Strategies.PolicyStrategy01`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Telemetry.PolicySignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | pin | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Topology 02

- Flow: `rebalance`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Services.TopologyService02`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Strategies.TopologyStrategy02`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Telemetry.TopologySignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rebalance | TopologyCoordinator |
| 2 | validate | TopologyValidator |
| 3 | publish | TopologyPublisher |

## Zone 03

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Services.ZoneService03`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Strategies.ZoneStrategy03`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Telemetry.ZoneSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 04

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Services.MonitorService04`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Strategies.MonitorStrategy04`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Telemetry.MonitorSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Surface 05

- Flow: `project`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Services.SurfaceService05`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Strategies.SurfaceStrategy05`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Telemetry.SurfaceSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | project | SurfaceCoordinator |
| 2 | validate | SurfaceValidator |
| 3 | publish | SurfacePublisher |

## Focus 06

- Flow: `zone`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Services.FocusService06`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Strategies.FocusStrategy06`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Telemetry.FocusSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | zone | FocusCoordinator |
| 2 | validate | FocusValidator |
| 3 | publish | FocusPublisher |

## Policy 07

- Flow: `pin`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Services.PolicyService07`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Strategies.PolicyStrategy07`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Telemetry.PolicySignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | pin | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Topology 08

- Flow: `rebalance`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Services.TopologyService08`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Strategies.TopologyStrategy08`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Telemetry.TopologySignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rebalance | TopologyCoordinator |
| 2 | validate | TopologyValidator |
| 3 | publish | TopologyPublisher |

## Zone 09

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Services.ZoneService09`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Strategies.ZoneStrategy09`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Telemetry.ZoneSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 10

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Services.MonitorService10`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Strategies.MonitorStrategy10`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Telemetry.MonitorSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Surface 11

- Flow: `project`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Services.SurfaceService11`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Strategies.SurfaceStrategy11`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Telemetry.SurfaceSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | project | SurfaceCoordinator |
| 2 | validate | SurfaceValidator |
| 3 | publish | SurfacePublisher |

## Focus 12

- Flow: `zone`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Services.FocusService12`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Strategies.FocusStrategy12`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Telemetry.FocusSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | zone | FocusCoordinator |
| 2 | validate | FocusValidator |
| 3 | publish | FocusPublisher |

## Policy 13

- Flow: `pin`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Services.PolicyService13`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Strategies.PolicyStrategy13`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Telemetry.PolicySignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | pin | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Topology 14

- Flow: `rebalance`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Services.TopologyService14`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Strategies.TopologyStrategy14`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Telemetry.TopologySignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rebalance | TopologyCoordinator |
| 2 | validate | TopologyValidator |
| 3 | publish | TopologyPublisher |

## Zone 15

- Flow: `route`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Services.ZoneService15`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Strategies.ZoneStrategy15`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Telemetry.ZoneSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ZoneCoordinator |
| 2 | validate | ZoneValidator |
| 3 | publish | ZonePublisher |

## Monitor 16

- Flow: `stitch`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Services.MonitorService16`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Strategies.MonitorStrategy16`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Telemetry.MonitorSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | MonitorCoordinator |
| 2 | validate | MonitorValidator |
| 3 | publish | MonitorPublisher |

## Surface 17

- Flow: `project`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Services.SurfaceService17`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Strategies.SurfaceStrategy17`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Telemetry.SurfaceSignal17`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | project | SurfaceCoordinator |
| 2 | validate | SurfaceValidator |
| 3 | publish | SurfacePublisher |

## Focus 18

- Flow: `zone`
- Handler: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Services.FocusService18`
- Validator: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Strategies.FocusStrategy18`
- Telemetry: `SyntheticScale.WindowDisplayPolicy.Toolchain03ZoneMigrator.Telemetry.FocusSignal18`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | zone | FocusCoordinator |
| 2 | validate | FocusValidator |
| 3 | publish | FocusPublisher |

