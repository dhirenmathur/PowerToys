# Interactive 06 Shim Control

Interactive 06 Shim Control handles legacy builds, conversion tooling, migration scripts, and compatibility surfaces flows centered on script, converter, replay.

## Script 00

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Services.ScriptService00`
- Validator: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Strategies.ScriptStrategy00`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Telemetry.ScriptSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Converter 01

- Flow: `repair`
- Handler: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Services.ConverterService01`
- Validator: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Strategies.ConverterStrategy01`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Telemetry.ConverterSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | ConverterCoordinator |
| 2 | validate | ConverterValidator |
| 3 | publish | ConverterPublisher |

## Replay 02

- Flow: `normalize`
- Handler: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Services.ReplayService02`
- Validator: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Strategies.ReplayStrategy02`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Telemetry.ReplaySignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | ReplayCoordinator |
| 2 | validate | ReplayValidator |
| 3 | publish | ReplayPublisher |

## Archive 03

- Flow: `migrate`
- Handler: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Services.ArchiveService03`
- Validator: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Strategies.ArchiveStrategy03`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Telemetry.ArchiveSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | migrate | ArchiveCoordinator |
| 2 | validate | ArchiveValidator |
| 3 | publish | ArchivePublisher |

## Manifest 04

- Flow: `bridge`
- Handler: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Services.ManifestService04`
- Validator: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Strategies.ManifestStrategy04`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Telemetry.ManifestSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bridge | ManifestCoordinator |
| 2 | validate | ManifestValidator |
| 3 | publish | ManifestPublisher |

## Shim 05

- Flow: `convert`
- Handler: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Services.ShimService05`
- Validator: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Strategies.ShimStrategy05`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Telemetry.ShimSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | convert | ShimCoordinator |
| 2 | validate | ShimValidator |
| 3 | publish | ShimPublisher |

## Script 06

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Services.ScriptService06`
- Validator: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Strategies.ScriptStrategy06`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Telemetry.ScriptSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

## Converter 07

- Flow: `repair`
- Handler: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Services.ConverterService07`
- Validator: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Strategies.ConverterStrategy07`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Telemetry.ConverterSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | repair | ConverterCoordinator |
| 2 | validate | ConverterValidator |
| 3 | publish | ConverterPublisher |

## Replay 08

- Flow: `normalize`
- Handler: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Services.ReplayService08`
- Validator: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Strategies.ReplayStrategy08`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Telemetry.ReplaySignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | ReplayCoordinator |
| 2 | validate | ReplayValidator |
| 3 | publish | ReplayPublisher |

## Archive 09

- Flow: `migrate`
- Handler: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Services.ArchiveService09`
- Validator: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Strategies.ArchiveStrategy09`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Telemetry.ArchiveSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | migrate | ArchiveCoordinator |
| 2 | validate | ArchiveValidator |
| 3 | publish | ArchivePublisher |

## Manifest 10

- Flow: `bridge`
- Handler: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Services.ManifestService10`
- Validator: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Strategies.ManifestStrategy10`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Telemetry.ManifestSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | bridge | ManifestCoordinator |
| 2 | validate | ManifestValidator |
| 3 | publish | ManifestPublisher |

## Shim 11

- Flow: `convert`
- Handler: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Services.ShimService11`
- Validator: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Strategies.ShimStrategy11`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Telemetry.ShimSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | convert | ShimCoordinator |
| 2 | validate | ShimValidator |
| 3 | publish | ShimPublisher |

## Script 12

- Flow: `stage`
- Handler: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Services.ScriptService12`
- Validator: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Strategies.ScriptStrategy12`
- Telemetry: `SyntheticScale.LegacyToolchain.Interactive06ShimControl.Telemetry.ScriptSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stage | ScriptCoordinator |
| 2 | validate | ScriptValidator |
| 3 | publish | ScriptPublisher |

