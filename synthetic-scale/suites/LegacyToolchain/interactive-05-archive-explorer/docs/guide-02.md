# Interactive 05 Archive Explorer

Interactive 05 Archive Explorer handles legacy builds, conversion tooling, migration scripts, and compatibility surfaces flows centered on adapter, script, converter.

## Adapter 00

- Flow: `shim`
- Handler: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Services.AdapterService00`
- Validator: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Strategies.AdapterStrategy00`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Telemetry.AdapterSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | shim | AdapterCoordinator |
| 2 | validate | AdapterValidator |
| 3 | publish | AdapterPublisher |

## Script 01

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Services.ScriptService01`
- Validator: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Strategies.ScriptStrategy01`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Telemetry.ScriptSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Converter 02

- Flow: `repair`
- Handler: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Services.ConverterService02`
- Validator: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Strategies.ConverterStrategy02`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Telemetry.ConverterSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | ConverterCoordinator |
| 2 | validate | ConverterValidator |
| 3 | publish | ConverterPublisher |

## Replay 03

- Flow: `normalize`
- Handler: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Services.ReplayService03`
- Validator: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Strategies.ReplayStrategy03`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Telemetry.ReplaySignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | ReplayCoordinator |
| 2 | validate | ReplayValidator |
| 3 | publish | ReplayPublisher |

## Archive 04

- Flow: `migrate`
- Handler: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Services.ArchiveService04`
- Validator: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Strategies.ArchiveStrategy04`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Telemetry.ArchiveSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | migrate | ArchiveCoordinator |
| 2 | validate | ArchiveValidator |
| 3 | publish | ArchivePublisher |

## Manifest 05

- Flow: `bridge`
- Handler: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Services.ManifestService05`
- Validator: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Strategies.ManifestStrategy05`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Telemetry.ManifestSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bridge | ManifestCoordinator |
| 2 | validate | ManifestValidator |
| 3 | publish | ManifestPublisher |

## Adapter 06

- Flow: `shim`
- Handler: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Services.AdapterService06`
- Validator: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Strategies.AdapterStrategy06`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Telemetry.AdapterSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | shim | AdapterCoordinator |
| 2 | validate | AdapterValidator |
| 3 | publish | AdapterPublisher |

## Script 07

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Services.ScriptService07`
- Validator: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Strategies.ScriptStrategy07`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Telemetry.ScriptSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Converter 08

- Flow: `repair`
- Handler: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Services.ConverterService08`
- Validator: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Strategies.ConverterStrategy08`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Telemetry.ConverterSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | ConverterCoordinator |
| 2 | validate | ConverterValidator |
| 3 | publish | ConverterPublisher |

## Replay 09

- Flow: `normalize`
- Handler: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Services.ReplayService09`
- Validator: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Strategies.ReplayStrategy09`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Telemetry.ReplaySignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | ReplayCoordinator |
| 2 | validate | ReplayValidator |
| 3 | publish | ReplayPublisher |

## Archive 10

- Flow: `migrate`
- Handler: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Services.ArchiveService10`
- Validator: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Strategies.ArchiveStrategy10`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Telemetry.ArchiveSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | migrate | ArchiveCoordinator |
| 2 | validate | ArchiveValidator |
| 3 | publish | ArchivePublisher |

## Manifest 11

- Flow: `bridge`
- Handler: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Services.ManifestService11`
- Validator: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Strategies.ManifestStrategy11`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Telemetry.ManifestSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bridge | ManifestCoordinator |
| 2 | validate | ManifestValidator |
| 3 | publish | ManifestPublisher |

## Adapter 12

- Flow: `shim`
- Handler: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Services.AdapterService12`
- Validator: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Strategies.AdapterStrategy12`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive05ArchiveExplorer.Telemetry.AdapterSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | shim | AdapterCoordinator |
| 2 | validate | AdapterValidator |
| 3 | publish | AdapterPublisher |

