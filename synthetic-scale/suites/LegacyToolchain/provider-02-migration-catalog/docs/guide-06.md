# Provider 02 Migration Catalog

Provider 02 Migration Catalog handles legacy builds, conversion tooling, migration scripts, and compatibility surfaces flows centered on migration, compatibility, bridge.

## Migration 00

- Flow: `bridge`
- Handler: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Services.MigrationService00`
- Validator: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Strategies.MigrationStrategy00`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Telemetry.MigrationSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bridge | MigrationCoordinator |
| 2 | validate | MigrationValidator |
| 3 | publish | MigrationPublisher |

## Compatibility 01

- Flow: `convert`
- Handler: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Services.CompatibilityService01`
- Validator: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Strategies.CompatibilityStrategy01`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Telemetry.CompatibilitySignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | convert | CompatibilityCoordinator |
| 2 | validate | CompatibilityValidator |
| 3 | publish | CompatibilityPublisher |

## Bridge 02

- Flow: `replay`
- Handler: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Services.BridgeService02`
- Validator: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Strategies.BridgeStrategy02`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Telemetry.BridgeSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | BridgeCoordinator |
| 2 | validate | BridgeValidator |
| 3 | publish | BridgePublisher |

## Adapter 03

- Flow: `shim`
- Handler: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Services.AdapterService03`
- Validator: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Strategies.AdapterStrategy03`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Telemetry.AdapterSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | shim | AdapterCoordinator |
| 2 | validate | AdapterValidator |
| 3 | publish | AdapterPublisher |

## Script 04

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Services.ScriptService04`
- Validator: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Strategies.ScriptStrategy04`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Telemetry.ScriptSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Converter 05

- Flow: `repair`
- Handler: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Services.ConverterService05`
- Validator: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Strategies.ConverterStrategy05`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Telemetry.ConverterSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | ConverterCoordinator |
| 2 | validate | ConverterValidator |
| 3 | publish | ConverterPublisher |

## Migration 06

- Flow: `bridge`
- Handler: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Services.MigrationService06`
- Validator: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Strategies.MigrationStrategy06`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Telemetry.MigrationSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bridge | MigrationCoordinator |
| 2 | validate | MigrationValidator |
| 3 | publish | MigrationPublisher |

## Compatibility 07

- Flow: `convert`
- Handler: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Services.CompatibilityService07`
- Validator: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Strategies.CompatibilityStrategy07`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Telemetry.CompatibilitySignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | convert | CompatibilityCoordinator |
| 2 | validate | CompatibilityValidator |
| 3 | publish | CompatibilityPublisher |

## Bridge 08

- Flow: `replay`
- Handler: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Services.BridgeService08`
- Validator: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Strategies.BridgeStrategy08`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Telemetry.BridgeSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | BridgeCoordinator |
| 2 | validate | BridgeValidator |
| 3 | publish | BridgePublisher |

## Adapter 09

- Flow: `shim`
- Handler: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Services.AdapterService09`
- Validator: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Strategies.AdapterStrategy09`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Telemetry.AdapterSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | shim | AdapterCoordinator |
| 2 | validate | AdapterValidator |
| 3 | publish | AdapterPublisher |

## Script 10

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Services.ScriptService10`
- Validator: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Strategies.ScriptStrategy10`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Telemetry.ScriptSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Converter 11

- Flow: `repair`
- Handler: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Services.ConverterService11`
- Validator: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Strategies.ConverterStrategy11`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Telemetry.ConverterSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | ConverterCoordinator |
| 2 | validate | ConverterValidator |
| 3 | publish | ConverterPublisher |

## Migration 12

- Flow: `bridge`
- Handler: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Services.MigrationService12`
- Validator: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Strategies.MigrationStrategy12`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Telemetry.MigrationSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bridge | MigrationCoordinator |
| 2 | validate | MigrationValidator |
| 3 | publish | MigrationPublisher |

## Compatibility 13

- Flow: `convert`
- Handler: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Services.CompatibilityService13`
- Validator: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Strategies.CompatibilityStrategy13`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Telemetry.CompatibilitySignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | convert | CompatibilityCoordinator |
| 2 | validate | CompatibilityValidator |
| 3 | publish | CompatibilityPublisher |

## Bridge 14

- Flow: `replay`
- Handler: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Services.BridgeService14`
- Validator: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Strategies.BridgeStrategy14`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider02MigrationCatalog.Telemetry.BridgeSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | BridgeCoordinator |
| 2 | validate | BridgeValidator |
| 3 | publish | BridgePublisher |

