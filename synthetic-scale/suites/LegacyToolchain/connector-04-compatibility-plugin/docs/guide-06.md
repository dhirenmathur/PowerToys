# Connector 04 Compatibility Plugin

Connector 04 Compatibility Plugin handles legacy builds, conversion tooling, migration scripts, and compatibility surfaces flows centered on bridge, adapter, script.

## Bridge 00

- Flow: `replay`
- Handler: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Services.BridgeService00`
- Validator: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Strategies.BridgeStrategy00`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Telemetry.BridgeSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | BridgeCoordinator |
| 2 | validate | BridgeValidator |
| 3 | publish | BridgePublisher |

## Adapter 01

- Flow: `shim`
- Handler: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Services.AdapterService01`
- Validator: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Strategies.AdapterStrategy01`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Telemetry.AdapterSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | shim | AdapterCoordinator |
| 2 | validate | AdapterValidator |
| 3 | publish | AdapterPublisher |

## Script 02

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Services.ScriptService02`
- Validator: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Strategies.ScriptStrategy02`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Telemetry.ScriptSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Converter 03

- Flow: `repair`
- Handler: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Services.ConverterService03`
- Validator: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Strategies.ConverterStrategy03`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Telemetry.ConverterSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | ConverterCoordinator |
| 2 | validate | ConverterValidator |
| 3 | publish | ConverterPublisher |

## Replay 04

- Flow: `normalize`
- Handler: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Services.ReplayService04`
- Validator: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Strategies.ReplayStrategy04`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Telemetry.ReplaySignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | ReplayCoordinator |
| 2 | validate | ReplayValidator |
| 3 | publish | ReplayPublisher |

## Archive 05

- Flow: `migrate`
- Handler: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Services.ArchiveService05`
- Validator: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Strategies.ArchiveStrategy05`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Telemetry.ArchiveSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | migrate | ArchiveCoordinator |
| 2 | validate | ArchiveValidator |
| 3 | publish | ArchivePublisher |

## Bridge 06

- Flow: `replay`
- Handler: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Services.BridgeService06`
- Validator: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Strategies.BridgeStrategy06`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Telemetry.BridgeSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | BridgeCoordinator |
| 2 | validate | BridgeValidator |
| 3 | publish | BridgePublisher |

## Adapter 07

- Flow: `shim`
- Handler: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Services.AdapterService07`
- Validator: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Strategies.AdapterStrategy07`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Telemetry.AdapterSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | shim | AdapterCoordinator |
| 2 | validate | AdapterValidator |
| 3 | publish | AdapterPublisher |

## Script 08

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Services.ScriptService08`
- Validator: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Strategies.ScriptStrategy08`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Telemetry.ScriptSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Converter 09

- Flow: `repair`
- Handler: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Services.ConverterService09`
- Validator: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Strategies.ConverterStrategy09`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Telemetry.ConverterSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | ConverterCoordinator |
| 2 | validate | ConverterValidator |
| 3 | publish | ConverterPublisher |

## Replay 10

- Flow: `normalize`
- Handler: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Services.ReplayService10`
- Validator: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Strategies.ReplayStrategy10`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Telemetry.ReplaySignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | ReplayCoordinator |
| 2 | validate | ReplayValidator |
| 3 | publish | ReplayPublisher |

## Archive 11

- Flow: `migrate`
- Handler: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Services.ArchiveService11`
- Validator: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Strategies.ArchiveStrategy11`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Telemetry.ArchiveSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | migrate | ArchiveCoordinator |
| 2 | validate | ArchiveValidator |
| 3 | publish | ArchivePublisher |

## Bridge 12

- Flow: `replay`
- Handler: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Services.BridgeService12`
- Validator: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Strategies.BridgeStrategy12`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Telemetry.BridgeSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | BridgeCoordinator |
| 2 | validate | BridgeValidator |
| 3 | publish | BridgePublisher |

## Adapter 13

- Flow: `shim`
- Handler: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Services.AdapterService13`
- Validator: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Strategies.AdapterStrategy13`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Telemetry.AdapterSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | shim | AdapterCoordinator |
| 2 | validate | AdapterValidator |
| 3 | publish | AdapterPublisher |

## Script 14

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Services.ScriptService14`
- Validator: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Strategies.ScriptStrategy14`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Telemetry.ScriptSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Converter 15

- Flow: `repair`
- Handler: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Services.ConverterService15`
- Validator: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Strategies.ConverterStrategy15`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Telemetry.ConverterSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | ConverterCoordinator |
| 2 | validate | ConverterValidator |
| 3 | publish | ConverterPublisher |

## Replay 16

- Flow: `normalize`
- Handler: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Services.ReplayService16`
- Validator: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Strategies.ReplayStrategy16`
- Telemetry: `SyntheticScale.LegacyToolchain.Connector04CompatibilityPlugin.Telemetry.ReplaySignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | ReplayCoordinator |
| 2 | validate | ReplayValidator |
| 3 | publish | ReplayPublisher |

