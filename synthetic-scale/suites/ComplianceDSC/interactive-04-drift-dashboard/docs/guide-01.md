# Interactive 04 Drift Dashboard

Interactive 04 Drift Dashboard handles policy baselines, DSC resources, configuration drift, and compliance reporting flows centered on drift, resource, audit.

## Drift 00

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Services.DriftService00`
- Validator: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Strategies.DriftStrategy00`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Telemetry.DriftSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 01

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Services.ResourceService01`
- Validator: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Strategies.ResourceStrategy01`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Telemetry.ResourceSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 02

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Services.AuditService02`
- Validator: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Strategies.AuditStrategy02`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Telemetry.AuditSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 03

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Services.StateService03`
- Validator: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Strategies.StateStrategy03`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Telemetry.StateSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 04

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Services.EvidenceService04`
- Validator: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Strategies.EvidenceStrategy04`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Telemetry.EvidenceSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Report 05

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Services.ReportService05`
- Validator: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Strategies.ReportStrategy05`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Telemetry.ReportSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | ReportCoordinator |
| 2 | validate | ReportValidator |
| 3 | publish | ReportPublisher |

## Drift 06

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Services.DriftService06`
- Validator: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Strategies.DriftStrategy06`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Telemetry.DriftSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 07

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Services.ResourceService07`
- Validator: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Strategies.ResourceStrategy07`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Telemetry.ResourceSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 08

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Services.AuditService08`
- Validator: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Strategies.AuditStrategy08`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Telemetry.AuditSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 09

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Services.StateService09`
- Validator: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Strategies.StateStrategy09`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Telemetry.StateSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 10

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Services.EvidenceService10`
- Validator: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Strategies.EvidenceStrategy10`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Telemetry.EvidenceSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Report 11

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Services.ReportService11`
- Validator: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Strategies.ReportStrategy11`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Telemetry.ReportSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | ReportCoordinator |
| 2 | validate | ReportValidator |
| 3 | publish | ReportPublisher |

## Drift 12

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Services.DriftService12`
- Validator: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Strategies.DriftStrategy12`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive04DriftDashboard.Telemetry.DriftSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

