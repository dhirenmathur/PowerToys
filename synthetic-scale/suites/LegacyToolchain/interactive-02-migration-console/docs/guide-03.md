# Interactive 02 Migration Console

Interactive 02 Migration Console handles legacy builds, conversion tooling, migration scripts, and compatibility surfaces flows centered on migration, compatibility, bridge.

## Migration 00

- Flow: `bridge`
- Handler: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Services.MigrationService00`
- Validator: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Strategies.MigrationStrategy00`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Telemetry.MigrationSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bridge | MigrationCoordinator |
| 2 | validate | MigrationValidator |
| 3 | publish | MigrationPublisher |

## Compatibility 01

- Flow: `convert`
- Handler: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Services.CompatibilityService01`
- Validator: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Strategies.CompatibilityStrategy01`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Telemetry.CompatibilitySignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | convert | CompatibilityCoordinator |
| 2 | validate | CompatibilityValidator |
| 3 | publish | CompatibilityPublisher |

## Bridge 02

- Flow: `replay`
- Handler: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Services.BridgeService02`
- Validator: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Strategies.BridgeStrategy02`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Telemetry.BridgeSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | BridgeCoordinator |
| 2 | validate | BridgeValidator |
| 3 | publish | BridgePublisher |

## Adapter 03

- Flow: `shim`
- Handler: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Services.AdapterService03`
- Validator: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Strategies.AdapterStrategy03`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Telemetry.AdapterSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | shim | AdapterCoordinator |
| 2 | validate | AdapterValidator |
| 3 | publish | AdapterPublisher |

## Script 04

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Services.ScriptService04`
- Validator: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Strategies.ScriptStrategy04`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Telemetry.ScriptSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Converter 05

- Flow: `repair`
- Handler: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Services.ConverterService05`
- Validator: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Strategies.ConverterStrategy05`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Telemetry.ConverterSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | ConverterCoordinator |
| 2 | validate | ConverterValidator |
| 3 | publish | ConverterPublisher |

## Migration 06

- Flow: `bridge`
- Handler: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Services.MigrationService06`
- Validator: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Strategies.MigrationStrategy06`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Telemetry.MigrationSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bridge | MigrationCoordinator |
| 2 | validate | MigrationValidator |
| 3 | publish | MigrationPublisher |

## Compatibility 07

- Flow: `convert`
- Handler: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Services.CompatibilityService07`
- Validator: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Strategies.CompatibilityStrategy07`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Telemetry.CompatibilitySignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | convert | CompatibilityCoordinator |
| 2 | validate | CompatibilityValidator |
| 3 | publish | CompatibilityPublisher |

## Bridge 08

- Flow: `replay`
- Handler: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Services.BridgeService08`
- Validator: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Strategies.BridgeStrategy08`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Telemetry.BridgeSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | BridgeCoordinator |
| 2 | validate | BridgeValidator |
| 3 | publish | BridgePublisher |

## Adapter 09

- Flow: `shim`
- Handler: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Services.AdapterService09`
- Validator: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Strategies.AdapterStrategy09`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Telemetry.AdapterSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | shim | AdapterCoordinator |
| 2 | validate | AdapterValidator |
| 3 | publish | AdapterPublisher |

## Script 10

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Services.ScriptService10`
- Validator: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Strategies.ScriptStrategy10`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Telemetry.ScriptSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Converter 11

- Flow: `repair`
- Handler: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Services.ConverterService11`
- Validator: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Strategies.ConverterStrategy11`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Telemetry.ConverterSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | ConverterCoordinator |
| 2 | validate | ConverterValidator |
| 3 | publish | ConverterPublisher |

## Migration 12

- Flow: `bridge`
- Handler: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Services.MigrationService12`
- Validator: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Strategies.MigrationStrategy12`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive02MigrationConsole.Telemetry.MigrationSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bridge | MigrationCoordinator |
| 2 | validate | MigrationValidator |
| 3 | publish | MigrationPublisher |

