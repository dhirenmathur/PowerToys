# Provider 06 Control Store

Provider 06 Control Store handles policy baselines, DSC resources, configuration drift, and compliance reporting flows centered on audit, state, evidence.

## Audit 00

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Services.AuditService00`
- Validator: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Strategies.AuditStrategy00`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Telemetry.AuditSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 01

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Services.StateService01`
- Validator: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Strategies.StateStrategy01`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Telemetry.StateSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 02

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Services.EvidenceService02`
- Validator: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Strategies.EvidenceStrategy02`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Telemetry.EvidenceSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Report 03

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Services.ReportService03`
- Validator: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Strategies.ReportStrategy03`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Telemetry.ReportSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | ReportCoordinator |
| 2 | validate | ReportValidator |
| 3 | publish | ReportPublisher |

## Remediation 04

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Services.RemediationService04`
- Validator: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Strategies.RemediationStrategy04`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Telemetry.RemediationSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | RemediationCoordinator |
| 2 | validate | RemediationValidator |
| 3 | publish | RemediationPublisher |

## Template 05

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Services.TemplateService05`
- Validator: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Strategies.TemplateStrategy05`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Telemetry.TemplateSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | TemplateCoordinator |
| 2 | validate | TemplateValidator |
| 3 | publish | TemplatePublisher |

## Audit 06

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Services.AuditService06`
- Validator: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Strategies.AuditStrategy06`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Telemetry.AuditSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 07

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Services.StateService07`
- Validator: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Strategies.StateStrategy07`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Telemetry.StateSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 08

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Services.EvidenceService08`
- Validator: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Strategies.EvidenceStrategy08`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Telemetry.EvidenceSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Report 09

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Services.ReportService09`
- Validator: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Strategies.ReportStrategy09`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Telemetry.ReportSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | ReportCoordinator |
| 2 | validate | ReportValidator |
| 3 | publish | ReportPublisher |

## Remediation 10

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Services.RemediationService10`
- Validator: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Strategies.RemediationStrategy10`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Telemetry.RemediationSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | RemediationCoordinator |
| 2 | validate | RemediationValidator |
| 3 | publish | RemediationPublisher |

## Template 11

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Services.TemplateService11`
- Validator: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Strategies.TemplateStrategy11`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Telemetry.TemplateSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | TemplateCoordinator |
| 2 | validate | TemplateValidator |
| 3 | publish | TemplatePublisher |

## Audit 12

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Services.AuditService12`
- Validator: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Strategies.AuditStrategy12`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Telemetry.AuditSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 13

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Services.StateService13`
- Validator: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Strategies.StateStrategy13`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Telemetry.StateSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 14

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Services.EvidenceService14`
- Validator: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Strategies.EvidenceStrategy14`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider06ControlStore.Telemetry.EvidenceSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

