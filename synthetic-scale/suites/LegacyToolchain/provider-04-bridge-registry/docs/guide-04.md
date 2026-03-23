# Provider 04 Bridge Registry

Provider 04 Bridge Registry handles legacy builds, conversion tooling, migration scripts, and compatibility surfaces flows centered on bridge, adapter, script.

## Bridge 00

- Flow: `replay`
- Handler: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Services.BridgeService00`
- Validator: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Strategies.BridgeStrategy00`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Telemetry.BridgeSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | BridgeCoordinator |
| 2 | validate | BridgeValidator |
| 3 | publish | BridgePublisher |

## Adapter 01

- Flow: `shim`
- Handler: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Services.AdapterService01`
- Validator: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Strategies.AdapterStrategy01`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Telemetry.AdapterSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | shim | AdapterCoordinator |
| 2 | validate | AdapterValidator |
| 3 | publish | AdapterPublisher |

## Script 02

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Services.ScriptService02`
- Validator: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Strategies.ScriptStrategy02`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Telemetry.ScriptSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Converter 03

- Flow: `repair`
- Handler: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Services.ConverterService03`
- Validator: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Strategies.ConverterStrategy03`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Telemetry.ConverterSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | ConverterCoordinator |
| 2 | validate | ConverterValidator |
| 3 | publish | ConverterPublisher |

## Replay 04

- Flow: `normalize`
- Handler: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Services.ReplayService04`
- Validator: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Strategies.ReplayStrategy04`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Telemetry.ReplaySignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | ReplayCoordinator |
| 2 | validate | ReplayValidator |
| 3 | publish | ReplayPublisher |

## Archive 05

- Flow: `migrate`
- Handler: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Services.ArchiveService05`
- Validator: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Strategies.ArchiveStrategy05`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Telemetry.ArchiveSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | migrate | ArchiveCoordinator |
| 2 | validate | ArchiveValidator |
| 3 | publish | ArchivePublisher |

## Bridge 06

- Flow: `replay`
- Handler: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Services.BridgeService06`
- Validator: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Strategies.BridgeStrategy06`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Telemetry.BridgeSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | BridgeCoordinator |
| 2 | validate | BridgeValidator |
| 3 | publish | BridgePublisher |

## Adapter 07

- Flow: `shim`
- Handler: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Services.AdapterService07`
- Validator: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Strategies.AdapterStrategy07`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Telemetry.AdapterSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | shim | AdapterCoordinator |
| 2 | validate | AdapterValidator |
| 3 | publish | AdapterPublisher |

## Script 08

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Services.ScriptService08`
- Validator: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Strategies.ScriptStrategy08`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Telemetry.ScriptSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Converter 09

- Flow: `repair`
- Handler: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Services.ConverterService09`
- Validator: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Strategies.ConverterStrategy09`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Telemetry.ConverterSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | ConverterCoordinator |
| 2 | validate | ConverterValidator |
| 3 | publish | ConverterPublisher |

## Replay 10

- Flow: `normalize`
- Handler: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Services.ReplayService10`
- Validator: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Strategies.ReplayStrategy10`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Telemetry.ReplaySignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | ReplayCoordinator |
| 2 | validate | ReplayValidator |
| 3 | publish | ReplayPublisher |

## Archive 11

- Flow: `migrate`
- Handler: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Services.ArchiveService11`
- Validator: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Strategies.ArchiveStrategy11`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Telemetry.ArchiveSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | migrate | ArchiveCoordinator |
| 2 | validate | ArchiveValidator |
| 3 | publish | ArchivePublisher |

## Bridge 12

- Flow: `replay`
- Handler: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Services.BridgeService12`
- Validator: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Strategies.BridgeStrategy12`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Telemetry.BridgeSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | BridgeCoordinator |
| 2 | validate | BridgeValidator |
| 3 | publish | BridgePublisher |

## Adapter 13

- Flow: `shim`
- Handler: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Services.AdapterService13`
- Validator: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Strategies.AdapterStrategy13`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Telemetry.AdapterSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | shim | AdapterCoordinator |
| 2 | validate | AdapterValidator |
| 3 | publish | AdapterPublisher |

## Script 14

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Services.ScriptService14`
- Validator: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Strategies.ScriptStrategy14`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider04BridgeRegistry.Telemetry.ScriptSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

