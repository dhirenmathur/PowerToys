# Toolchain 05 Evidence Audit

Toolchain 05 Evidence Audit handles policy baselines, DSC resources, configuration drift, and compliance reporting flows centered on resource, audit, state.

## Resource 00

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Services.ResourceService00`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Strategies.ResourceStrategy00`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Telemetry.ResourceSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 01

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Services.AuditService01`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Strategies.AuditStrategy01`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Telemetry.AuditSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 02

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Services.StateService02`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Strategies.StateStrategy02`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Telemetry.StateSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 03

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Services.EvidenceService03`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Strategies.EvidenceStrategy03`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Telemetry.EvidenceSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Report 04

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Services.ReportService04`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Strategies.ReportStrategy04`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Telemetry.ReportSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | ReportCoordinator |
| 2 | validate | ReportValidator |
| 3 | publish | ReportPublisher |

## Remediation 05

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Services.RemediationService05`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Strategies.RemediationStrategy05`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Telemetry.RemediationSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | RemediationCoordinator |
| 2 | validate | RemediationValidator |
| 3 | publish | RemediationPublisher |

## Resource 06

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Services.ResourceService06`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Strategies.ResourceStrategy06`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Telemetry.ResourceSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 07

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Services.AuditService07`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Strategies.AuditStrategy07`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Telemetry.AuditSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 08

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Services.StateService08`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Strategies.StateStrategy08`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Telemetry.StateSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 09

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Services.EvidenceService09`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Strategies.EvidenceStrategy09`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Telemetry.EvidenceSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Report 10

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Services.ReportService10`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Strategies.ReportStrategy10`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Telemetry.ReportSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | ReportCoordinator |
| 2 | validate | ReportValidator |
| 3 | publish | ReportPublisher |

## Remediation 11

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Services.RemediationService11`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Strategies.RemediationStrategy11`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Telemetry.RemediationSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | RemediationCoordinator |
| 2 | validate | RemediationValidator |
| 3 | publish | RemediationPublisher |

## Resource 12

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Services.ResourceService12`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Strategies.ResourceStrategy12`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Telemetry.ResourceSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 13

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Services.AuditService13`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Strategies.AuditStrategy13`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Telemetry.AuditSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 14

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Services.StateService14`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Strategies.StateStrategy14`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Telemetry.StateSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 15

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Services.EvidenceService15`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Strategies.EvidenceStrategy15`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Telemetry.EvidenceSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Report 16

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Services.ReportService16`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Strategies.ReportStrategy16`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Telemetry.ReportSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | ReportCoordinator |
| 2 | validate | ReportValidator |
| 3 | publish | ReportPublisher |

## Remediation 17

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Services.RemediationService17`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Strategies.RemediationStrategy17`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Telemetry.RemediationSignal17`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | RemediationCoordinator |
| 2 | validate | RemediationValidator |
| 3 | publish | RemediationPublisher |

## Resource 18

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Services.ResourceService18`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Strategies.ResourceStrategy18`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain05EvidenceAudit.Telemetry.ResourceSignal18`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

