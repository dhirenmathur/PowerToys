# Interactive 03 Audit Board

Interactive 03 Audit Board handles policy baselines, DSC resources, configuration drift, and compliance reporting flows centered on configuration, drift, resource.

## Configuration 00

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Services.ConfigurationService00`
- Validator: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Strategies.ConfigurationStrategy00`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Telemetry.ConfigurationSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 01

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Services.DriftService01`
- Validator: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Strategies.DriftStrategy01`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Telemetry.DriftSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 02

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Services.ResourceService02`
- Validator: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Strategies.ResourceStrategy02`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Telemetry.ResourceSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 03

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Services.AuditService03`
- Validator: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Strategies.AuditStrategy03`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Telemetry.AuditSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 04

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Services.StateService04`
- Validator: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Strategies.StateStrategy04`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Telemetry.StateSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 05

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Services.EvidenceService05`
- Validator: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Strategies.EvidenceStrategy05`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Telemetry.EvidenceSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Configuration 06

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Services.ConfigurationService06`
- Validator: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Strategies.ConfigurationStrategy06`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Telemetry.ConfigurationSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 07

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Services.DriftService07`
- Validator: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Strategies.DriftStrategy07`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Telemetry.DriftSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 08

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Services.ResourceService08`
- Validator: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Strategies.ResourceStrategy08`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Telemetry.ResourceSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 09

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Services.AuditService09`
- Validator: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Strategies.AuditStrategy09`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Telemetry.AuditSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 10

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Services.StateService10`
- Validator: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Strategies.StateStrategy10`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Telemetry.StateSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 11

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Services.EvidenceService11`
- Validator: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Strategies.EvidenceStrategy11`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Telemetry.EvidenceSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Configuration 12

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Services.ConfigurationService12`
- Validator: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Strategies.ConfigurationStrategy12`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive03AuditBoard.Telemetry.ConfigurationSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

