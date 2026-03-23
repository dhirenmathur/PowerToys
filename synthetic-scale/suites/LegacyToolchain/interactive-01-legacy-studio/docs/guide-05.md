# Interactive 01 Legacy Studio

Interactive 01 Legacy Studio handles legacy builds, conversion tooling, migration scripts, and compatibility surfaces flows centered on legacy, migration, compatibility.

## Legacy 00

- Flow: `migrate`
- Handler: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Services.LegacyService00`
- Validator: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Strategies.LegacyStrategy00`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Telemetry.LegacySignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | migrate | LegacyCoordinator |
| 2 | validate | LegacyValidator |
| 3 | publish | LegacyPublisher |

## Migration 01

- Flow: `bridge`
- Handler: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Services.MigrationService01`
- Validator: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Strategies.MigrationStrategy01`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Telemetry.MigrationSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bridge | MigrationCoordinator |
| 2 | validate | MigrationValidator |
| 3 | publish | MigrationPublisher |

## Compatibility 02

- Flow: `convert`
- Handler: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Services.CompatibilityService02`
- Validator: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Strategies.CompatibilityStrategy02`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Telemetry.CompatibilitySignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | convert | CompatibilityCoordinator |
| 2 | validate | CompatibilityValidator |
| 3 | publish | CompatibilityPublisher |

## Bridge 03

- Flow: `replay`
- Handler: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Services.BridgeService03`
- Validator: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Strategies.BridgeStrategy03`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Telemetry.BridgeSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | BridgeCoordinator |
| 2 | validate | BridgeValidator |
| 3 | publish | BridgePublisher |

## Adapter 04

- Flow: `shim`
- Handler: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Services.AdapterService04`
- Validator: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Strategies.AdapterStrategy04`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Telemetry.AdapterSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | shim | AdapterCoordinator |
| 2 | validate | AdapterValidator |
| 3 | publish | AdapterPublisher |

## Script 05

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Services.ScriptService05`
- Validator: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Strategies.ScriptStrategy05`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Telemetry.ScriptSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Legacy 06

- Flow: `migrate`
- Handler: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Services.LegacyService06`
- Validator: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Strategies.LegacyStrategy06`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Telemetry.LegacySignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | migrate | LegacyCoordinator |
| 2 | validate | LegacyValidator |
| 3 | publish | LegacyPublisher |

## Migration 07

- Flow: `bridge`
- Handler: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Services.MigrationService07`
- Validator: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Strategies.MigrationStrategy07`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Telemetry.MigrationSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bridge | MigrationCoordinator |
| 2 | validate | MigrationValidator |
| 3 | publish | MigrationPublisher |

## Compatibility 08

- Flow: `convert`
- Handler: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Services.CompatibilityService08`
- Validator: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Strategies.CompatibilityStrategy08`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Telemetry.CompatibilitySignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | convert | CompatibilityCoordinator |
| 2 | validate | CompatibilityValidator |
| 3 | publish | CompatibilityPublisher |

## Bridge 09

- Flow: `replay`
- Handler: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Services.BridgeService09`
- Validator: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Strategies.BridgeStrategy09`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Telemetry.BridgeSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | BridgeCoordinator |
| 2 | validate | BridgeValidator |
| 3 | publish | BridgePublisher |

## Adapter 10

- Flow: `shim`
- Handler: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Services.AdapterService10`
- Validator: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Strategies.AdapterStrategy10`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Telemetry.AdapterSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | shim | AdapterCoordinator |
| 2 | validate | AdapterValidator |
| 3 | publish | AdapterPublisher |

## Script 11

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Services.ScriptService11`
- Validator: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Strategies.ScriptStrategy11`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Telemetry.ScriptSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Legacy 12

- Flow: `migrate`
- Handler: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Services.LegacyService12`
- Validator: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Strategies.LegacyStrategy12`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive01LegacyStudio.Telemetry.LegacySignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | migrate | LegacyCoordinator |
| 2 | validate | LegacyValidator |
| 3 | publish | LegacyPublisher |

