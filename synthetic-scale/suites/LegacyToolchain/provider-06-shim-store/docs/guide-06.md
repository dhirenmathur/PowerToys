# Provider 06 Shim Store

Provider 06 Shim Store handles legacy builds, conversion tooling, migration scripts, and compatibility surfaces flows centered on script, converter, replay.

## Script 00

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Services.ScriptService00`
- Validator: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Strategies.ScriptStrategy00`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Telemetry.ScriptSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Converter 01

- Flow: `repair`
- Handler: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Services.ConverterService01`
- Validator: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Strategies.ConverterStrategy01`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Telemetry.ConverterSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | ConverterCoordinator |
| 2 | validate | ConverterValidator |
| 3 | publish | ConverterPublisher |

## Replay 02

- Flow: `normalize`
- Handler: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Services.ReplayService02`
- Validator: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Strategies.ReplayStrategy02`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Telemetry.ReplaySignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | ReplayCoordinator |
| 2 | validate | ReplayValidator |
| 3 | publish | ReplayPublisher |

## Archive 03

- Flow: `migrate`
- Handler: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Services.ArchiveService03`
- Validator: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Strategies.ArchiveStrategy03`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Telemetry.ArchiveSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | migrate | ArchiveCoordinator |
| 2 | validate | ArchiveValidator |
| 3 | publish | ArchivePublisher |

## Manifest 04

- Flow: `bridge`
- Handler: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Services.ManifestService04`
- Validator: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Strategies.ManifestStrategy04`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Telemetry.ManifestSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bridge | ManifestCoordinator |
| 2 | validate | ManifestValidator |
| 3 | publish | ManifestPublisher |

## Shim 05

- Flow: `convert`
- Handler: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Services.ShimService05`
- Validator: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Strategies.ShimStrategy05`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Telemetry.ShimSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | convert | ShimCoordinator |
| 2 | validate | ShimValidator |
| 3 | publish | ShimPublisher |

## Script 06

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Services.ScriptService06`
- Validator: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Strategies.ScriptStrategy06`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Telemetry.ScriptSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Converter 07

- Flow: `repair`
- Handler: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Services.ConverterService07`
- Validator: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Strategies.ConverterStrategy07`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Telemetry.ConverterSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | ConverterCoordinator |
| 2 | validate | ConverterValidator |
| 3 | publish | ConverterPublisher |

## Replay 08

- Flow: `normalize`
- Handler: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Services.ReplayService08`
- Validator: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Strategies.ReplayStrategy08`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Telemetry.ReplaySignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | ReplayCoordinator |
| 2 | validate | ReplayValidator |
| 3 | publish | ReplayPublisher |

## Archive 09

- Flow: `migrate`
- Handler: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Services.ArchiveService09`
- Validator: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Strategies.ArchiveStrategy09`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Telemetry.ArchiveSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | migrate | ArchiveCoordinator |
| 2 | validate | ArchiveValidator |
| 3 | publish | ArchivePublisher |

## Manifest 10

- Flow: `bridge`
- Handler: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Services.ManifestService10`
- Validator: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Strategies.ManifestStrategy10`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Telemetry.ManifestSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bridge | ManifestCoordinator |
| 2 | validate | ManifestValidator |
| 3 | publish | ManifestPublisher |

## Shim 11

- Flow: `convert`
- Handler: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Services.ShimService11`
- Validator: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Strategies.ShimStrategy11`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Telemetry.ShimSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | convert | ShimCoordinator |
| 2 | validate | ShimValidator |
| 3 | publish | ShimPublisher |

## Script 12

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Services.ScriptService12`
- Validator: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Strategies.ScriptStrategy12`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Telemetry.ScriptSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Converter 13

- Flow: `repair`
- Handler: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Services.ConverterService13`
- Validator: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Strategies.ConverterStrategy13`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Telemetry.ConverterSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | ConverterCoordinator |
| 2 | validate | ConverterValidator |
| 3 | publish | ConverterPublisher |

## Replay 14

- Flow: `normalize`
- Handler: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Services.ReplayService14`
- Validator: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Strategies.ReplayStrategy14`
- Telemetry: `SyntheticScale.LegacyToolchain.Provider06ShimStore.Telemetry.ReplaySignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | ReplayCoordinator |
| 2 | validate | ReplayValidator |
| 3 | publish | ReplayPublisher |

