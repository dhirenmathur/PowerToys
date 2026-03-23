# Toolchain 06 Shim Compiler

Toolchain 06 Shim Compiler handles legacy builds, conversion tooling, migration scripts, and compatibility surfaces flows centered on script, converter, replay.

## Script 00

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Services.ScriptService00`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Strategies.ScriptStrategy00`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Telemetry.ScriptSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Converter 01

- Flow: `repair`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Services.ConverterService01`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Strategies.ConverterStrategy01`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Telemetry.ConverterSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | ConverterCoordinator |
| 2 | validate | ConverterValidator |
| 3 | publish | ConverterPublisher |

## Replay 02

- Flow: `normalize`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Services.ReplayService02`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Strategies.ReplayStrategy02`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Telemetry.ReplaySignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | ReplayCoordinator |
| 2 | validate | ReplayValidator |
| 3 | publish | ReplayPublisher |

## Archive 03

- Flow: `migrate`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Services.ArchiveService03`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Strategies.ArchiveStrategy03`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Telemetry.ArchiveSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | migrate | ArchiveCoordinator |
| 2 | validate | ArchiveValidator |
| 3 | publish | ArchivePublisher |

## Manifest 04

- Flow: `bridge`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Services.ManifestService04`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Strategies.ManifestStrategy04`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Telemetry.ManifestSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bridge | ManifestCoordinator |
| 2 | validate | ManifestValidator |
| 3 | publish | ManifestPublisher |

## Shim 05

- Flow: `convert`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Services.ShimService05`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Strategies.ShimStrategy05`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Telemetry.ShimSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | convert | ShimCoordinator |
| 2 | validate | ShimValidator |
| 3 | publish | ShimPublisher |

## Script 06

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Services.ScriptService06`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Strategies.ScriptStrategy06`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Telemetry.ScriptSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Converter 07

- Flow: `repair`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Services.ConverterService07`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Strategies.ConverterStrategy07`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Telemetry.ConverterSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | ConverterCoordinator |
| 2 | validate | ConverterValidator |
| 3 | publish | ConverterPublisher |

## Replay 08

- Flow: `normalize`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Services.ReplayService08`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Strategies.ReplayStrategy08`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Telemetry.ReplaySignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | ReplayCoordinator |
| 2 | validate | ReplayValidator |
| 3 | publish | ReplayPublisher |

## Archive 09

- Flow: `migrate`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Services.ArchiveService09`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Strategies.ArchiveStrategy09`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Telemetry.ArchiveSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | migrate | ArchiveCoordinator |
| 2 | validate | ArchiveValidator |
| 3 | publish | ArchivePublisher |

## Manifest 10

- Flow: `bridge`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Services.ManifestService10`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Strategies.ManifestStrategy10`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Telemetry.ManifestSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bridge | ManifestCoordinator |
| 2 | validate | ManifestValidator |
| 3 | publish | ManifestPublisher |

## Shim 11

- Flow: `convert`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Services.ShimService11`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Strategies.ShimStrategy11`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Telemetry.ShimSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | convert | ShimCoordinator |
| 2 | validate | ShimValidator |
| 3 | publish | ShimPublisher |

## Script 12

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Services.ScriptService12`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Strategies.ScriptStrategy12`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Telemetry.ScriptSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Converter 13

- Flow: `repair`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Services.ConverterService13`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Strategies.ConverterStrategy13`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Telemetry.ConverterSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | ConverterCoordinator |
| 2 | validate | ConverterValidator |
| 3 | publish | ConverterPublisher |

## Replay 14

- Flow: `normalize`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Services.ReplayService14`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Strategies.ReplayStrategy14`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Telemetry.ReplaySignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | ReplayCoordinator |
| 2 | validate | ReplayValidator |
| 3 | publish | ReplayPublisher |

## Archive 15

- Flow: `migrate`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Services.ArchiveService15`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Strategies.ArchiveStrategy15`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Telemetry.ArchiveSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | migrate | ArchiveCoordinator |
| 2 | validate | ArchiveValidator |
| 3 | publish | ArchivePublisher |

## Manifest 16

- Flow: `bridge`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Services.ManifestService16`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Strategies.ManifestStrategy16`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Telemetry.ManifestSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bridge | ManifestCoordinator |
| 2 | validate | ManifestValidator |
| 3 | publish | ManifestPublisher |

## Shim 17

- Flow: `convert`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Services.ShimService17`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Strategies.ShimStrategy17`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Telemetry.ShimSignal17`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | convert | ShimCoordinator |
| 2 | validate | ShimValidator |
| 3 | publish | ShimPublisher |

## Script 18

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Services.ScriptService18`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Strategies.ScriptStrategy18`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Telemetry.ScriptSignal18`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Converter 19

- Flow: `repair`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Services.ConverterService19`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Strategies.ConverterStrategy19`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Telemetry.ConverterSignal19`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | ConverterCoordinator |
| 2 | validate | ConverterValidator |
| 3 | publish | ConverterPublisher |

## Replay 20

- Flow: `normalize`
- Handler: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Services.ReplayService20`
- Validator: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Strategies.ReplayStrategy20`
- Telemetry: `SyntheticScale.LegacyToolchain.Toolchain06ShimCompiler.Telemetry.ReplaySignal20`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | ReplayCoordinator |
| 2 | validate | ReplayValidator |
| 3 | publish | ReplayPublisher |

