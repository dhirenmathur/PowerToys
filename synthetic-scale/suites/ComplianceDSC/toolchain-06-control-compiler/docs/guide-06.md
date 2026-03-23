# Toolchain 06 Control Compiler

Toolchain 06 Control Compiler handles policy baselines, DSC resources, configuration drift, and compliance reporting flows centered on audit, state, evidence.

## Audit 00

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Services.AuditService00`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Strategies.AuditStrategy00`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Telemetry.AuditSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 01

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Services.StateService01`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Strategies.StateStrategy01`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Telemetry.StateSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 02

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Services.EvidenceService02`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Strategies.EvidenceStrategy02`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Telemetry.EvidenceSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Report 03

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Services.ReportService03`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Strategies.ReportStrategy03`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Telemetry.ReportSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | ReportCoordinator |
| 2 | validate | ReportValidator |
| 3 | publish | ReportPublisher |

## Remediation 04

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Services.RemediationService04`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Strategies.RemediationStrategy04`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Telemetry.RemediationSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | RemediationCoordinator |
| 2 | validate | RemediationValidator |
| 3 | publish | RemediationPublisher |

## Template 05

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Services.TemplateService05`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Strategies.TemplateStrategy05`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Telemetry.TemplateSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | TemplateCoordinator |
| 2 | validate | TemplateValidator |
| 3 | publish | TemplatePublisher |

## Audit 06

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Services.AuditService06`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Strategies.AuditStrategy06`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Telemetry.AuditSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 07

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Services.StateService07`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Strategies.StateStrategy07`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Telemetry.StateSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 08

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Services.EvidenceService08`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Strategies.EvidenceStrategy08`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Telemetry.EvidenceSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Report 09

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Services.ReportService09`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Strategies.ReportStrategy09`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Telemetry.ReportSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | ReportCoordinator |
| 2 | validate | ReportValidator |
| 3 | publish | ReportPublisher |

## Remediation 10

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Services.RemediationService10`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Strategies.RemediationStrategy10`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Telemetry.RemediationSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | RemediationCoordinator |
| 2 | validate | RemediationValidator |
| 3 | publish | RemediationPublisher |

## Template 11

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Services.TemplateService11`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Strategies.TemplateStrategy11`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Telemetry.TemplateSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | TemplateCoordinator |
| 2 | validate | TemplateValidator |
| 3 | publish | TemplatePublisher |

## Audit 12

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Services.AuditService12`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Strategies.AuditStrategy12`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Telemetry.AuditSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 13

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Services.StateService13`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Strategies.StateStrategy13`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Telemetry.StateSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 14

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Services.EvidenceService14`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Strategies.EvidenceStrategy14`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Telemetry.EvidenceSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Report 15

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Services.ReportService15`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Strategies.ReportStrategy15`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Telemetry.ReportSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | ReportCoordinator |
| 2 | validate | ReportValidator |
| 3 | publish | ReportPublisher |

## Remediation 16

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Services.RemediationService16`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Strategies.RemediationStrategy16`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Telemetry.RemediationSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | RemediationCoordinator |
| 2 | validate | RemediationValidator |
| 3 | publish | RemediationPublisher |

## Template 17

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Services.TemplateService17`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Strategies.TemplateStrategy17`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Telemetry.TemplateSignal17`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | TemplateCoordinator |
| 2 | validate | TemplateValidator |
| 3 | publish | TemplatePublisher |

## Audit 18

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Services.AuditService18`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Strategies.AuditStrategy18`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain06ControlCompiler.Telemetry.AuditSignal18`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

