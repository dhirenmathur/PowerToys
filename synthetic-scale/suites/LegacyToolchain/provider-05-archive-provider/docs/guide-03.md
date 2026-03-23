# Provider 05 Archive Provider

Provider 05 Archive Provider handles legacy builds, conversion tooling, migration scripts, and compatibility surfaces flows centered on adapter, script, converter.

## Adapter 00

- Flow: `shim`
- Handler: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Services.AdapterService00`
- Validator: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Strategies.AdapterStrategy00`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Telemetry.AdapterSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | shim | AdapterCoordinator |
| 2 | validate | AdapterValidator |
| 3 | publish | AdapterPublisher |

## Script 01

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Services.ScriptService01`
- Validator: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Strategies.ScriptStrategy01`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Telemetry.ScriptSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Converter 02

- Flow: `repair`
- Handler: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Services.ConverterService02`
- Validator: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Strategies.ConverterStrategy02`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Telemetry.ConverterSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | ConverterCoordinator |
| 2 | validate | ConverterValidator |
| 3 | publish | ConverterPublisher |

## Replay 03

- Flow: `normalize`
- Handler: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Services.ReplayService03`
- Validator: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Strategies.ReplayStrategy03`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Telemetry.ReplaySignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | ReplayCoordinator |
| 2 | validate | ReplayValidator |
| 3 | publish | ReplayPublisher |

## Archive 04

- Flow: `migrate`
- Handler: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Services.ArchiveService04`
- Validator: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Strategies.ArchiveStrategy04`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Telemetry.ArchiveSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | migrate | ArchiveCoordinator |
| 2 | validate | ArchiveValidator |
| 3 | publish | ArchivePublisher |

## Manifest 05

- Flow: `bridge`
- Handler: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Services.ManifestService05`
- Validator: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Strategies.ManifestStrategy05`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Telemetry.ManifestSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bridge | ManifestCoordinator |
| 2 | validate | ManifestValidator |
| 3 | publish | ManifestPublisher |

## Adapter 06

- Flow: `shim`
- Handler: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Services.AdapterService06`
- Validator: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Strategies.AdapterStrategy06`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Telemetry.AdapterSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | shim | AdapterCoordinator |
| 2 | validate | AdapterValidator |
| 3 | publish | AdapterPublisher |

## Script 07

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Services.ScriptService07`
- Validator: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Strategies.ScriptStrategy07`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Telemetry.ScriptSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Converter 08

- Flow: `repair`
- Handler: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Services.ConverterService08`
- Validator: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Strategies.ConverterStrategy08`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Telemetry.ConverterSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | ConverterCoordinator |
| 2 | validate | ConverterValidator |
| 3 | publish | ConverterPublisher |

## Replay 09

- Flow: `normalize`
- Handler: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Services.ReplayService09`
- Validator: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Strategies.ReplayStrategy09`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Telemetry.ReplaySignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | ReplayCoordinator |
| 2 | validate | ReplayValidator |
| 3 | publish | ReplayPublisher |

## Archive 10

- Flow: `migrate`
- Handler: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Services.ArchiveService10`
- Validator: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Strategies.ArchiveStrategy10`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Telemetry.ArchiveSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | migrate | ArchiveCoordinator |
| 2 | validate | ArchiveValidator |
| 3 | publish | ArchivePublisher |

## Manifest 11

- Flow: `bridge`
- Handler: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Services.ManifestService11`
- Validator: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Strategies.ManifestStrategy11`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Telemetry.ManifestSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bridge | ManifestCoordinator |
| 2 | validate | ManifestValidator |
| 3 | publish | ManifestPublisher |

## Adapter 12

- Flow: `shim`
- Handler: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Services.AdapterService12`
- Validator: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Strategies.AdapterStrategy12`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Telemetry.AdapterSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | shim | AdapterCoordinator |
| 2 | validate | AdapterValidator |
| 3 | publish | AdapterPublisher |

## Script 13

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Services.ScriptService13`
- Validator: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Strategies.ScriptStrategy13`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Telemetry.ScriptSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Converter 14

- Flow: `repair`
- Handler: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Services.ConverterService14`
- Validator: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Strategies.ConverterStrategy14`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider05ArchiveProvider.Telemetry.ConverterSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | ConverterCoordinator |
| 2 | validate | ConverterValidator |
| 3 | publish | ConverterPublisher |

