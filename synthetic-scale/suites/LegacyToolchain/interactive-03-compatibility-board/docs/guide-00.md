# Interactive 03 Compatibility Board

Interactive 03 Compatibility Board handles legacy builds, conversion tooling, migration scripts, and compatibility surfaces flows centered on compatibility, bridge, adapter.

## Compatibility 00

- Flow: `convert`
- Handler: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Services.CompatibilityService00`
- Validator: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Strategies.CompatibilityStrategy00`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Telemetry.CompatibilitySignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | convert | CompatibilityCoordinator |
| 2 | validate | CompatibilityValidator |
| 3 | publish | CompatibilityPublisher |

## Bridge 01

- Flow: `replay`
- Handler: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Services.BridgeService01`
- Validator: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Strategies.BridgeStrategy01`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Telemetry.BridgeSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | BridgeCoordinator |
| 2 | validate | BridgeValidator |
| 3 | publish | BridgePublisher |

## Adapter 02

- Flow: `shim`
- Handler: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Services.AdapterService02`
- Validator: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Strategies.AdapterStrategy02`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Telemetry.AdapterSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | shim | AdapterCoordinator |
| 2 | validate | AdapterValidator |
| 3 | publish | AdapterPublisher |

## Script 03

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Services.ScriptService03`
- Validator: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Strategies.ScriptStrategy03`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Telemetry.ScriptSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Converter 04

- Flow: `repair`
- Handler: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Services.ConverterService04`
- Validator: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Strategies.ConverterStrategy04`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Telemetry.ConverterSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | ConverterCoordinator |
| 2 | validate | ConverterValidator |
| 3 | publish | ConverterPublisher |

## Replay 05

- Flow: `normalize`
- Handler: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Services.ReplayService05`
- Validator: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Strategies.ReplayStrategy05`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Telemetry.ReplaySignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | ReplayCoordinator |
| 2 | validate | ReplayValidator |
| 3 | publish | ReplayPublisher |

## Compatibility 06

- Flow: `convert`
- Handler: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Services.CompatibilityService06`
- Validator: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Strategies.CompatibilityStrategy06`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Telemetry.CompatibilitySignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | convert | CompatibilityCoordinator |
| 2 | validate | CompatibilityValidator |
| 3 | publish | CompatibilityPublisher |

## Bridge 07

- Flow: `replay`
- Handler: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Services.BridgeService07`
- Validator: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Strategies.BridgeStrategy07`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Telemetry.BridgeSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | BridgeCoordinator |
| 2 | validate | BridgeValidator |
| 3 | publish | BridgePublisher |

## Adapter 08

- Flow: `shim`
- Handler: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Services.AdapterService08`
- Validator: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Strategies.AdapterStrategy08`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Telemetry.AdapterSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | shim | AdapterCoordinator |
| 2 | validate | AdapterValidator |
| 3 | publish | AdapterPublisher |

## Script 09

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Services.ScriptService09`
- Validator: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Strategies.ScriptStrategy09`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Telemetry.ScriptSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Converter 10

- Flow: `repair`
- Handler: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Services.ConverterService10`
- Validator: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Strategies.ConverterStrategy10`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Telemetry.ConverterSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | ConverterCoordinator |
| 2 | validate | ConverterValidator |
| 3 | publish | ConverterPublisher |

## Replay 11

- Flow: `normalize`
- Handler: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Services.ReplayService11`
- Validator: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Strategies.ReplayStrategy11`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Telemetry.ReplaySignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | ReplayCoordinator |
| 2 | validate | ReplayValidator |
| 3 | publish | ReplayPublisher |

## Compatibility 12

- Flow: `convert`
- Handler: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Services.CompatibilityService12`
- Validator: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Strategies.CompatibilityStrategy12`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive03CompatibilityBoard.Telemetry.CompatibilitySignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | convert | CompatibilityCoordinator |
| 2 | validate | CompatibilityValidator |
| 3 | publish | CompatibilityPublisher |

