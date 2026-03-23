# Connector 05 Remediation Plugin

Connector 05 Remediation Plugin handles policy baselines, DSC resources, configuration drift, and compliance reporting flows centered on resource, audit, state.

## Resource 00

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Services.ResourceService00`
- Validator: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Strategies.ResourceStrategy00`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Telemetry.ResourceSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 01

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Services.AuditService01`
- Validator: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Strategies.AuditStrategy01`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Telemetry.AuditSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 02

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Services.StateService02`
- Validator: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Strategies.StateStrategy02`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Telemetry.StateSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 03

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Services.EvidenceService03`
- Validator: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Strategies.EvidenceStrategy03`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Telemetry.EvidenceSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Report 04

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Services.ReportService04`
- Validator: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Strategies.ReportStrategy04`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Telemetry.ReportSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | ReportCoordinator |
| 2 | validate | ReportValidator |
| 3 | publish | ReportPublisher |

## Remediation 05

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Services.RemediationService05`
- Validator: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Strategies.RemediationStrategy05`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Telemetry.RemediationSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | RemediationCoordinator |
| 2 | validate | RemediationValidator |
| 3 | publish | RemediationPublisher |

## Resource 06

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Services.ResourceService06`
- Validator: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Strategies.ResourceStrategy06`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Telemetry.ResourceSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 07

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Services.AuditService07`
- Validator: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Strategies.AuditStrategy07`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Telemetry.AuditSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 08

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Services.StateService08`
- Validator: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Strategies.StateStrategy08`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Telemetry.StateSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 09

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Services.EvidenceService09`
- Validator: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Strategies.EvidenceStrategy09`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Telemetry.EvidenceSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Report 10

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Services.ReportService10`
- Validator: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Strategies.ReportStrategy10`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Telemetry.ReportSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | ReportCoordinator |
| 2 | validate | ReportValidator |
| 3 | publish | ReportPublisher |

## Remediation 11

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Services.RemediationService11`
- Validator: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Strategies.RemediationStrategy11`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Telemetry.RemediationSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | RemediationCoordinator |
| 2 | validate | RemediationValidator |
| 3 | publish | RemediationPublisher |

## Resource 12

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Services.ResourceService12`
- Validator: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Strategies.ResourceStrategy12`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Telemetry.ResourceSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 13

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Services.AuditService13`
- Validator: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Strategies.AuditStrategy13`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Telemetry.AuditSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 14

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Services.StateService14`
- Validator: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Strategies.StateStrategy14`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Telemetry.StateSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 15

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Services.EvidenceService15`
- Validator: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Strategies.EvidenceStrategy15`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Telemetry.EvidenceSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Report 16

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Services.ReportService16`
- Validator: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Strategies.ReportStrategy16`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector05RemediationPlugin.Telemetry.ReportSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | ReportCoordinator |
| 2 | validate | ReportValidator |
| 3 | publish | ReportPublisher |

