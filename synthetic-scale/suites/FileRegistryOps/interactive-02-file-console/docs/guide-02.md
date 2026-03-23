# Interactive 02 File Console

Interactive 02 File Console handles file metadata, registry mutation, rename policies, and content operations flows centered on registry, rename, metadata.

## Registry 00

- Flow: `normalize`
- Handler: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Services.RegistryService00`
- Validator: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Strategies.RegistryStrategy00`
- Telemetry: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Telemetry.RegistrySignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | RegistryCoordinator |
| 2 | validate | RegistryValidator |
| 3 | publish | RegistryPublisher |

## Rename 01

- Flow: `mutate`
- Handler: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Services.RenameService01`
- Validator: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Strategies.RenameStrategy01`
- Telemetry: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Telemetry.RenameSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | mutate | RenameCoordinator |
| 2 | validate | RenameValidator |
| 3 | publish | RenamePublisher |

## Metadata 02

- Flow: `snapshot`
- Handler: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Services.MetadataService02`
- Validator: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Strategies.MetadataStrategy02`
- Telemetry: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Telemetry.MetadataSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | MetadataCoordinator |
| 2 | validate | MetadataValidator |
| 3 | publish | MetadataPublisher |

## Policy 03

- Flow: `validate`
- Handler: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Services.PolicyService03`
- Validator: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Strategies.PolicyStrategy03`
- Telemetry: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Telemetry.PolicySignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | validate | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Entry 04

- Flow: `catalog`
- Handler: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Services.EntryService04`
- Validator: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Strategies.EntryStrategy04`
- Telemetry: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Telemetry.EntrySignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | catalog | EntryCoordinator |
| 2 | validate | EntryValidator |
| 3 | publish | EntryPublisher |

## Manifest 05

- Flow: `reconcile`
- Handler: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Services.ManifestService05`
- Validator: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Strategies.ManifestStrategy05`
- Telemetry: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Telemetry.ManifestSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | reconcile | ManifestCoordinator |
| 2 | validate | ManifestValidator |
| 3 | publish | ManifestPublisher |

## Registry 06

- Flow: `normalize`
- Handler: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Services.RegistryService06`
- Validator: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Strategies.RegistryStrategy06`
- Telemetry: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Telemetry.RegistrySignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | RegistryCoordinator |
| 2 | validate | RegistryValidator |
| 3 | publish | RegistryPublisher |

## Rename 07

- Flow: `mutate`
- Handler: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Services.RenameService07`
- Validator: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Strategies.RenameStrategy07`
- Telemetry: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Telemetry.RenameSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | mutate | RenameCoordinator |
| 2 | validate | RenameValidator |
| 3 | publish | RenamePublisher |

## Metadata 08

- Flow: `snapshot`
- Handler: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Services.MetadataService08`
- Validator: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Strategies.MetadataStrategy08`
- Telemetry: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Telemetry.MetadataSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | MetadataCoordinator |
| 2 | validate | MetadataValidator |
| 3 | publish | MetadataPublisher |

## Policy 09

- Flow: `validate`
- Handler: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Services.PolicyService09`
- Validator: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Strategies.PolicyStrategy09`
- Telemetry: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Telemetry.PolicySignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | validate | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Entry 10

- Flow: `catalog`
- Handler: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Services.EntryService10`
- Validator: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Strategies.EntryStrategy10`
- Telemetry: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Telemetry.EntrySignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | catalog | EntryCoordinator |
| 2 | validate | EntryValidator |
| 3 | publish | EntryPublisher |

## Manifest 11

- Flow: `reconcile`
- Handler: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Services.ManifestService11`
- Validator: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Strategies.ManifestStrategy11`
- Telemetry: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Telemetry.ManifestSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | reconcile | ManifestCoordinator |
| 2 | validate | ManifestValidator |
| 3 | publish | ManifestPublisher |

## Registry 12

- Flow: `normalize`
- Handler: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Services.RegistryService12`
- Validator: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Strategies.RegistryStrategy12`
- Telemetry: `SyntheticScale.FileRegistryOps.Interactive02FileConsole.Telemetry.RegistrySignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | RegistryCoordinator |
| 2 | validate | RegistryValidator |
| 3 | publish | RegistryPublisher |

