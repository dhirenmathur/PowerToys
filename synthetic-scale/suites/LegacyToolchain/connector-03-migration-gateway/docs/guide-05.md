# Connector 03 Migration Gateway

Connector 03 Migration Gateway handles legacy builds, conversion tooling, migration scripts, and compatibility surfaces flows centered on compatibility, bridge, adapter.

## Compatibility 00

- Flow: `convert`
- Handler: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Services.CompatibilityService00`
- Validator: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Strategies.CompatibilityStrategy00`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Telemetry.CompatibilitySignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | convert | CompatibilityCoordinator |
| 2 | validate | CompatibilityValidator |
| 3 | publish | CompatibilityPublisher |

## Bridge 01

- Flow: `replay`
- Handler: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Services.BridgeService01`
- Validator: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Strategies.BridgeStrategy01`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Telemetry.BridgeSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | BridgeCoordinator |
| 2 | validate | BridgeValidator |
| 3 | publish | BridgePublisher |

## Adapter 02

- Flow: `shim`
- Handler: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Services.AdapterService02`
- Validator: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Strategies.AdapterStrategy02`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Telemetry.AdapterSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | shim | AdapterCoordinator |
| 2 | validate | AdapterValidator |
| 3 | publish | AdapterPublisher |

## Script 03

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Services.ScriptService03`
- Validator: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Strategies.ScriptStrategy03`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Telemetry.ScriptSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Converter 04

- Flow: `repair`
- Handler: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Services.ConverterService04`
- Validator: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Strategies.ConverterStrategy04`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Telemetry.ConverterSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | ConverterCoordinator |
| 2 | validate | ConverterValidator |
| 3 | publish | ConverterPublisher |

## Replay 05

- Flow: `normalize`
- Handler: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Services.ReplayService05`
- Validator: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Strategies.ReplayStrategy05`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Telemetry.ReplaySignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | ReplayCoordinator |
| 2 | validate | ReplayValidator |
| 3 | publish | ReplayPublisher |

## Compatibility 06

- Flow: `convert`
- Handler: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Services.CompatibilityService06`
- Validator: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Strategies.CompatibilityStrategy06`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Telemetry.CompatibilitySignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | convert | CompatibilityCoordinator |
| 2 | validate | CompatibilityValidator |
| 3 | publish | CompatibilityPublisher |

## Bridge 07

- Flow: `replay`
- Handler: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Services.BridgeService07`
- Validator: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Strategies.BridgeStrategy07`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Telemetry.BridgeSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | BridgeCoordinator |
| 2 | validate | BridgeValidator |
| 3 | publish | BridgePublisher |

## Adapter 08

- Flow: `shim`
- Handler: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Services.AdapterService08`
- Validator: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Strategies.AdapterStrategy08`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Telemetry.AdapterSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | shim | AdapterCoordinator |
| 2 | validate | AdapterValidator |
| 3 | publish | AdapterPublisher |

## Script 09

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Services.ScriptService09`
- Validator: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Strategies.ScriptStrategy09`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Telemetry.ScriptSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Converter 10

- Flow: `repair`
- Handler: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Services.ConverterService10`
- Validator: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Strategies.ConverterStrategy10`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Telemetry.ConverterSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | ConverterCoordinator |
| 2 | validate | ConverterValidator |
| 3 | publish | ConverterPublisher |

## Replay 11

- Flow: `normalize`
- Handler: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Services.ReplayService11`
- Validator: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Strategies.ReplayStrategy11`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Telemetry.ReplaySignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | ReplayCoordinator |
| 2 | validate | ReplayValidator |
| 3 | publish | ReplayPublisher |

## Compatibility 12

- Flow: `convert`
- Handler: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Services.CompatibilityService12`
- Validator: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Strategies.CompatibilityStrategy12`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Telemetry.CompatibilitySignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | convert | CompatibilityCoordinator |
| 2 | validate | CompatibilityValidator |
| 3 | publish | CompatibilityPublisher |

## Bridge 13

- Flow: `replay`
- Handler: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Services.BridgeService13`
- Validator: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Strategies.BridgeStrategy13`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Telemetry.BridgeSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | BridgeCoordinator |
| 2 | validate | BridgeValidator |
| 3 | publish | BridgePublisher |

## Adapter 14

- Flow: `shim`
- Handler: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Services.AdapterService14`
- Validator: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Strategies.AdapterStrategy14`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Telemetry.AdapterSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | shim | AdapterCoordinator |
| 2 | validate | AdapterValidator |
| 3 | publish | AdapterPublisher |

## Script 15

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Services.ScriptService15`
- Validator: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Strategies.ScriptStrategy15`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Telemetry.ScriptSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Converter 16

- Flow: `repair`
- Handler: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Services.ConverterService16`
- Validator: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Strategies.ConverterStrategy16`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector03MigrationGateway.Telemetry.ConverterSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | ConverterCoordinator |
| 2 | validate | ConverterValidator |
| 3 | publish | ConverterPublisher |

