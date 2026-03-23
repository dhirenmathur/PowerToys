# Connector 07 Baseline Broker

Connector 07 Baseline Broker handles policy baselines, DSC resources, configuration drift, and compliance reporting flows centered on state, evidence, report.

## State 00

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Services.StateService00`
- Validator: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Strategies.StateStrategy00`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Telemetry.StateSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 01

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Services.EvidenceService01`
- Validator: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Strategies.EvidenceStrategy01`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Telemetry.EvidenceSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Report 02

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Services.ReportService02`
- Validator: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Strategies.ReportStrategy02`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Telemetry.ReportSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | ReportCoordinator |
| 2 | validate | ReportValidator |
| 3 | publish | ReportPublisher |

## Remediation 03

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Services.RemediationService03`
- Validator: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Strategies.RemediationStrategy03`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Telemetry.RemediationSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | RemediationCoordinator |
| 2 | validate | RemediationValidator |
| 3 | publish | RemediationPublisher |

## Template 04

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Services.TemplateService04`
- Validator: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Strategies.TemplateStrategy04`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Telemetry.TemplateSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | TemplateCoordinator |
| 2 | validate | TemplateValidator |
| 3 | publish | TemplatePublisher |

## Control 05

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Services.ControlService05`
- Validator: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Strategies.ControlStrategy05`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Telemetry.ControlSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | ControlCoordinator |
| 2 | validate | ControlValidator |
| 3 | publish | ControlPublisher |

## State 06

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Services.StateService06`
- Validator: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Strategies.StateStrategy06`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Telemetry.StateSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 07

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Services.EvidenceService07`
- Validator: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Strategies.EvidenceStrategy07`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Telemetry.EvidenceSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Report 08

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Services.ReportService08`
- Validator: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Strategies.ReportStrategy08`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Telemetry.ReportSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | ReportCoordinator |
| 2 | validate | ReportValidator |
| 3 | publish | ReportPublisher |

## Remediation 09

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Services.RemediationService09`
- Validator: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Strategies.RemediationStrategy09`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Telemetry.RemediationSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | RemediationCoordinator |
| 2 | validate | RemediationValidator |
| 3 | publish | RemediationPublisher |

## Template 10

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Services.TemplateService10`
- Validator: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Strategies.TemplateStrategy10`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Telemetry.TemplateSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | TemplateCoordinator |
| 2 | validate | TemplateValidator |
| 3 | publish | TemplatePublisher |

## Control 11

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Services.ControlService11`
- Validator: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Strategies.ControlStrategy11`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Telemetry.ControlSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | ControlCoordinator |
| 2 | validate | ControlValidator |
| 3 | publish | ControlPublisher |

## State 12

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Services.StateService12`
- Validator: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Strategies.StateStrategy12`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Telemetry.StateSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 13

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Services.EvidenceService13`
- Validator: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Strategies.EvidenceStrategy13`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Telemetry.EvidenceSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Report 14

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Services.ReportService14`
- Validator: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Strategies.ReportStrategy14`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Telemetry.ReportSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | ReportCoordinator |
| 2 | validate | ReportValidator |
| 3 | publish | ReportPublisher |

## Remediation 15

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Services.RemediationService15`
- Validator: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Strategies.RemediationStrategy15`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Telemetry.RemediationSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | RemediationCoordinator |
| 2 | validate | RemediationValidator |
| 3 | publish | RemediationPublisher |

## Template 16

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Services.TemplateService16`
- Validator: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Strategies.TemplateStrategy16`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector07BaselineBroker.Telemetry.TemplateSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | TemplateCoordinator |
| 2 | validate | TemplateValidator |
| 3 | publish | TemplatePublisher |

