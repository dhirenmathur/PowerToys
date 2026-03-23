# Provider 05 Evidence Provider

Provider 05 Evidence Provider handles policy baselines, DSC resources, configuration drift, and compliance reporting flows centered on resource, audit, state.

## Resource 00

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Services.ResourceService00`
- Validator: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Strategies.ResourceStrategy00`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Telemetry.ResourceSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 01

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Services.AuditService01`
- Validator: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Strategies.AuditStrategy01`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Telemetry.AuditSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 02

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Services.StateService02`
- Validator: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Strategies.StateStrategy02`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Telemetry.StateSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 03

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Services.EvidenceService03`
- Validator: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Strategies.EvidenceStrategy03`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Telemetry.EvidenceSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Report 04

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Services.ReportService04`
- Validator: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Strategies.ReportStrategy04`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Telemetry.ReportSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | ReportCoordinator |
| 2 | validate | ReportValidator |
| 3 | publish | ReportPublisher |

## Remediation 05

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Services.RemediationService05`
- Validator: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Strategies.RemediationStrategy05`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Telemetry.RemediationSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | RemediationCoordinator |
| 2 | validate | RemediationValidator |
| 3 | publish | RemediationPublisher |

## Resource 06

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Services.ResourceService06`
- Validator: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Strategies.ResourceStrategy06`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Telemetry.ResourceSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 07

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Services.AuditService07`
- Validator: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Strategies.AuditStrategy07`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Telemetry.AuditSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 08

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Services.StateService08`
- Validator: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Strategies.StateStrategy08`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Telemetry.StateSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 09

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Services.EvidenceService09`
- Validator: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Strategies.EvidenceStrategy09`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Telemetry.EvidenceSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Report 10

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Services.ReportService10`
- Validator: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Strategies.ReportStrategy10`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Telemetry.ReportSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | ReportCoordinator |
| 2 | validate | ReportValidator |
| 3 | publish | ReportPublisher |

## Remediation 11

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Services.RemediationService11`
- Validator: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Strategies.RemediationStrategy11`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Telemetry.RemediationSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | RemediationCoordinator |
| 2 | validate | RemediationValidator |
| 3 | publish | RemediationPublisher |

## Resource 12

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Services.ResourceService12`
- Validator: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Strategies.ResourceStrategy12`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Telemetry.ResourceSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 13

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Services.AuditService13`
- Validator: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Strategies.AuditStrategy13`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Telemetry.AuditSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 14

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Services.StateService14`
- Validator: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Strategies.StateStrategy14`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider05EvidenceProvider.Telemetry.StateSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

