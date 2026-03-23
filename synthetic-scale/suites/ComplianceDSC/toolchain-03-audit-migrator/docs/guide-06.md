# Toolchain 03 Audit Migrator

Toolchain 03 Audit Migrator handles policy baselines, DSC resources, configuration drift, and compliance reporting flows centered on configuration, drift, resource.

## Configuration 00

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Services.ConfigurationService00`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Strategies.ConfigurationStrategy00`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Telemetry.ConfigurationSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 01

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Services.DriftService01`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Strategies.DriftStrategy01`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Telemetry.DriftSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 02

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Services.ResourceService02`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Strategies.ResourceStrategy02`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Telemetry.ResourceSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 03

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Services.AuditService03`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Strategies.AuditStrategy03`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Telemetry.AuditSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 04

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Services.StateService04`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Strategies.StateStrategy04`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Telemetry.StateSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 05

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Services.EvidenceService05`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Strategies.EvidenceStrategy05`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Telemetry.EvidenceSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Configuration 06

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Services.ConfigurationService06`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Strategies.ConfigurationStrategy06`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Telemetry.ConfigurationSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 07

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Services.DriftService07`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Strategies.DriftStrategy07`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Telemetry.DriftSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 08

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Services.ResourceService08`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Strategies.ResourceStrategy08`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Telemetry.ResourceSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 09

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Services.AuditService09`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Strategies.AuditStrategy09`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Telemetry.AuditSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 10

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Services.StateService10`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Strategies.StateStrategy10`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Telemetry.StateSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 11

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Services.EvidenceService11`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Strategies.EvidenceStrategy11`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Telemetry.EvidenceSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Configuration 12

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Services.ConfigurationService12`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Strategies.ConfigurationStrategy12`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Telemetry.ConfigurationSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 13

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Services.DriftService13`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Strategies.DriftStrategy13`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Telemetry.DriftSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 14

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Services.ResourceService14`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Strategies.ResourceStrategy14`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Telemetry.ResourceSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 15

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Services.AuditService15`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Strategies.AuditStrategy15`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Telemetry.AuditSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 16

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Services.StateService16`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Strategies.StateStrategy16`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Telemetry.StateSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 17

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Services.EvidenceService17`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Strategies.EvidenceStrategy17`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Telemetry.EvidenceSignal17`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Configuration 18

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Services.ConfigurationService18`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Strategies.ConfigurationStrategy18`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain03AuditMigrator.Telemetry.ConfigurationSignal18`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

