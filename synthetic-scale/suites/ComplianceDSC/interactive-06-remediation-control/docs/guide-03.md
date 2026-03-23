# Interactive 06 Remediation Control

Interactive 06 Remediation Control handles policy baselines, DSC resources, configuration drift, and compliance reporting flows centered on audit, state, evidence.

## Audit 00

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Services.AuditService00`
- Validator: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Strategies.AuditStrategy00`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Telemetry.AuditSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 01

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Services.StateService01`
- Validator: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Strategies.StateStrategy01`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Telemetry.StateSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 02

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Services.EvidenceService02`
- Validator: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Strategies.EvidenceStrategy02`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Telemetry.EvidenceSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Report 03

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Services.ReportService03`
- Validator: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Strategies.ReportStrategy03`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Telemetry.ReportSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | ReportCoordinator |
| 2 | validate | ReportValidator |
| 3 | publish | ReportPublisher |

## Remediation 04

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Services.RemediationService04`
- Validator: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Strategies.RemediationStrategy04`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Telemetry.RemediationSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | RemediationCoordinator |
| 2 | validate | RemediationValidator |
| 3 | publish | RemediationPublisher |

## Template 05

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Services.TemplateService05`
- Validator: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Strategies.TemplateStrategy05`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Telemetry.TemplateSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | TemplateCoordinator |
| 2 | validate | TemplateValidator |
| 3 | publish | TemplatePublisher |

## Audit 06

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Services.AuditService06`
- Validator: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Strategies.AuditStrategy06`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Telemetry.AuditSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 07

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Services.StateService07`
- Validator: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Strategies.StateStrategy07`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Telemetry.StateSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 08

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Services.EvidenceService08`
- Validator: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Strategies.EvidenceStrategy08`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Telemetry.EvidenceSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Report 09

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Services.ReportService09`
- Validator: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Strategies.ReportStrategy09`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Telemetry.ReportSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | ReportCoordinator |
| 2 | validate | ReportValidator |
| 3 | publish | ReportPublisher |

## Remediation 10

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Services.RemediationService10`
- Validator: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Strategies.RemediationStrategy10`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Telemetry.RemediationSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | RemediationCoordinator |
| 2 | validate | RemediationValidator |
| 3 | publish | RemediationPublisher |

## Template 11

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Services.TemplateService11`
- Validator: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Strategies.TemplateStrategy11`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Telemetry.TemplateSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | TemplateCoordinator |
| 2 | validate | TemplateValidator |
| 3 | publish | TemplatePublisher |

## Audit 12

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Services.AuditService12`
- Validator: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Strategies.AuditStrategy12`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive06RemediationControl.Telemetry.AuditSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

