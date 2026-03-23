# Connector 06 Control Extension

Connector 06 Control Extension handles policy baselines, DSC resources, configuration drift, and compliance reporting flows centered on audit, state, evidence.

## Audit 00

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Services.AuditService00`
- Validator: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Strategies.AuditStrategy00`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Telemetry.AuditSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 01

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Services.StateService01`
- Validator: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Strategies.StateStrategy01`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Telemetry.StateSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 02

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Services.EvidenceService02`
- Validator: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Strategies.EvidenceStrategy02`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Telemetry.EvidenceSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Report 03

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Services.ReportService03`
- Validator: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Strategies.ReportStrategy03`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Telemetry.ReportSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | ReportCoordinator |
| 2 | validate | ReportValidator |
| 3 | publish | ReportPublisher |

## Remediation 04

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Services.RemediationService04`
- Validator: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Strategies.RemediationStrategy04`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Telemetry.RemediationSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | RemediationCoordinator |
| 2 | validate | RemediationValidator |
| 3 | publish | RemediationPublisher |

## Template 05

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Services.TemplateService05`
- Validator: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Strategies.TemplateStrategy05`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Telemetry.TemplateSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | TemplateCoordinator |
| 2 | validate | TemplateValidator |
| 3 | publish | TemplatePublisher |

## Audit 06

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Services.AuditService06`
- Validator: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Strategies.AuditStrategy06`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Telemetry.AuditSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 07

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Services.StateService07`
- Validator: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Strategies.StateStrategy07`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Telemetry.StateSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 08

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Services.EvidenceService08`
- Validator: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Strategies.EvidenceStrategy08`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Telemetry.EvidenceSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Report 09

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Services.ReportService09`
- Validator: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Strategies.ReportStrategy09`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Telemetry.ReportSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | ReportCoordinator |
| 2 | validate | ReportValidator |
| 3 | publish | ReportPublisher |

## Remediation 10

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Services.RemediationService10`
- Validator: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Strategies.RemediationStrategy10`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Telemetry.RemediationSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | RemediationCoordinator |
| 2 | validate | RemediationValidator |
| 3 | publish | RemediationPublisher |

## Template 11

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Services.TemplateService11`
- Validator: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Strategies.TemplateStrategy11`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Telemetry.TemplateSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | TemplateCoordinator |
| 2 | validate | TemplateValidator |
| 3 | publish | TemplatePublisher |

## Audit 12

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Services.AuditService12`
- Validator: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Strategies.AuditStrategy12`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Telemetry.AuditSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 13

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Services.StateService13`
- Validator: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Strategies.StateStrategy13`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Telemetry.StateSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 14

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Services.EvidenceService14`
- Validator: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Strategies.EvidenceStrategy14`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Telemetry.EvidenceSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Report 15

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Services.ReportService15`
- Validator: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Strategies.ReportStrategy15`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Telemetry.ReportSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | ReportCoordinator |
| 2 | validate | ReportValidator |
| 3 | publish | ReportPublisher |

## Remediation 16

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Services.RemediationService16`
- Validator: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Strategies.RemediationStrategy16`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector06ControlExtension.Telemetry.RemediationSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | RemediationCoordinator |
| 2 | validate | RemediationValidator |
| 3 | publish | RemediationPublisher |

