# Toolchain 02 Migration Assembler

Toolchain 02 Migration Assembler handles legacy builds, conversion tooling, migration scripts, and compatibility surfaces flows centered on migration, compatibility, bridge.

## Migration 00

- Flow: `bridge`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Services.MigrationService00`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Strategies.MigrationStrategy00`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Telemetry.MigrationSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bridge | MigrationCoordinator |
| 2 | validate | MigrationValidator |
| 3 | publish | MigrationPublisher |

## Compatibility 01

- Flow: `convert`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Services.CompatibilityService01`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Strategies.CompatibilityStrategy01`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Telemetry.CompatibilitySignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | convert | CompatibilityCoordinator |
| 2 | validate | CompatibilityValidator |
| 3 | publish | CompatibilityPublisher |

## Bridge 02

- Flow: `replay`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Services.BridgeService02`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Strategies.BridgeStrategy02`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Telemetry.BridgeSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | BridgeCoordinator |
| 2 | validate | BridgeValidator |
| 3 | publish | BridgePublisher |

## Adapter 03

- Flow: `shim`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Services.AdapterService03`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Strategies.AdapterStrategy03`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Telemetry.AdapterSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | shim | AdapterCoordinator |
| 2 | validate | AdapterValidator |
| 3 | publish | AdapterPublisher |

## Script 04

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Services.ScriptService04`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Strategies.ScriptStrategy04`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Telemetry.ScriptSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Converter 05

- Flow: `repair`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Services.ConverterService05`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Strategies.ConverterStrategy05`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Telemetry.ConverterSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | ConverterCoordinator |
| 2 | validate | ConverterValidator |
| 3 | publish | ConverterPublisher |

## Migration 06

- Flow: `bridge`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Services.MigrationService06`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Strategies.MigrationStrategy06`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Telemetry.MigrationSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bridge | MigrationCoordinator |
| 2 | validate | MigrationValidator |
| 3 | publish | MigrationPublisher |

## Compatibility 07

- Flow: `convert`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Services.CompatibilityService07`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Strategies.CompatibilityStrategy07`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Telemetry.CompatibilitySignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | convert | CompatibilityCoordinator |
| 2 | validate | CompatibilityValidator |
| 3 | publish | CompatibilityPublisher |

## Bridge 08

- Flow: `replay`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Services.BridgeService08`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Strategies.BridgeStrategy08`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Telemetry.BridgeSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | BridgeCoordinator |
| 2 | validate | BridgeValidator |
| 3 | publish | BridgePublisher |

## Adapter 09

- Flow: `shim`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Services.AdapterService09`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Strategies.AdapterStrategy09`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Telemetry.AdapterSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | shim | AdapterCoordinator |
| 2 | validate | AdapterValidator |
| 3 | publish | AdapterPublisher |

## Script 10

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Services.ScriptService10`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Strategies.ScriptStrategy10`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Telemetry.ScriptSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Converter 11

- Flow: `repair`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Services.ConverterService11`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Strategies.ConverterStrategy11`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Telemetry.ConverterSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | ConverterCoordinator |
| 2 | validate | ConverterValidator |
| 3 | publish | ConverterPublisher |

## Migration 12

- Flow: `bridge`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Services.MigrationService12`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Strategies.MigrationStrategy12`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Telemetry.MigrationSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bridge | MigrationCoordinator |
| 2 | validate | MigrationValidator |
| 3 | publish | MigrationPublisher |

## Compatibility 13

- Flow: `convert`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Services.CompatibilityService13`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Strategies.CompatibilityStrategy13`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Telemetry.CompatibilitySignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | convert | CompatibilityCoordinator |
| 2 | validate | CompatibilityValidator |
| 3 | publish | CompatibilityPublisher |

## Bridge 14

- Flow: `replay`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Services.BridgeService14`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Strategies.BridgeStrategy14`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Telemetry.BridgeSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | BridgeCoordinator |
| 2 | validate | BridgeValidator |
| 3 | publish | BridgePublisher |

## Adapter 15

- Flow: `shim`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Services.AdapterService15`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Strategies.AdapterStrategy15`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Telemetry.AdapterSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | shim | AdapterCoordinator |
| 2 | validate | AdapterValidator |
| 3 | publish | AdapterPublisher |

## Script 16

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Services.ScriptService16`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Strategies.ScriptStrategy16`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Telemetry.ScriptSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Converter 17

- Flow: `repair`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Services.ConverterService17`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Strategies.ConverterStrategy17`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Telemetry.ConverterSignal17`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | ConverterCoordinator |
| 2 | validate | ConverterValidator |
| 3 | publish | ConverterPublisher |

## Migration 18

- Flow: `bridge`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Services.MigrationService18`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Strategies.MigrationStrategy18`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Telemetry.MigrationSignal18`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bridge | MigrationCoordinator |
| 2 | validate | MigrationValidator |
| 3 | publish | MigrationPublisher |

## Compatibility 19

- Flow: `convert`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Services.CompatibilityService19`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Strategies.CompatibilityStrategy19`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Telemetry.CompatibilitySignal19`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | convert | CompatibilityCoordinator |
| 2 | validate | CompatibilityValidator |
| 3 | publish | CompatibilityPublisher |

## Bridge 20

- Flow: `replay`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Services.BridgeService20`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Strategies.BridgeStrategy20`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain02MigrationAssembler.Telemetry.BridgeSignal20`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | BridgeCoordinator |
| 2 | validate | BridgeValidator |
| 3 | publish | BridgePublisher |

