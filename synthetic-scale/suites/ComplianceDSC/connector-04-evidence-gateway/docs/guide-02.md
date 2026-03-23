# Connector 04 Evidence Gateway

Connector 04 Evidence Gateway handles policy baselines, DSC resources, configuration drift, and compliance reporting flows centered on drift, resource, audit.

## Drift 00

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Services.DriftService00`
- Validator: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Strategies.DriftStrategy00`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Telemetry.DriftSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 01

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Services.ResourceService01`
- Validator: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Strategies.ResourceStrategy01`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Telemetry.ResourceSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 02

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Services.AuditService02`
- Validator: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Strategies.AuditStrategy02`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Telemetry.AuditSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 03

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Services.StateService03`
- Validator: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Strategies.StateStrategy03`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Telemetry.StateSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 04

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Services.EvidenceService04`
- Validator: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Strategies.EvidenceStrategy04`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Telemetry.EvidenceSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Report 05

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Services.ReportService05`
- Validator: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Strategies.ReportStrategy05`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Telemetry.ReportSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | ReportCoordinator |
| 2 | validate | ReportValidator |
| 3 | publish | ReportPublisher |

## Drift 06

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Services.DriftService06`
- Validator: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Strategies.DriftStrategy06`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Telemetry.DriftSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 07

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Services.ResourceService07`
- Validator: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Strategies.ResourceStrategy07`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Telemetry.ResourceSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 08

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Services.AuditService08`
- Validator: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Strategies.AuditStrategy08`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Telemetry.AuditSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 09

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Services.StateService09`
- Validator: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Strategies.StateStrategy09`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Telemetry.StateSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 10

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Services.EvidenceService10`
- Validator: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Strategies.EvidenceStrategy10`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Telemetry.EvidenceSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Report 11

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Services.ReportService11`
- Validator: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Strategies.ReportStrategy11`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Telemetry.ReportSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | ReportCoordinator |
| 2 | validate | ReportValidator |
| 3 | publish | ReportPublisher |

## Drift 12

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Services.DriftService12`
- Validator: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Strategies.DriftStrategy12`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Telemetry.DriftSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 13

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Services.ResourceService13`
- Validator: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Strategies.ResourceStrategy13`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Telemetry.ResourceSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 14

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Services.AuditService14`
- Validator: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Strategies.AuditStrategy14`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Telemetry.AuditSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 15

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Services.StateService15`
- Validator: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Strategies.StateStrategy15`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Telemetry.StateSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 16

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Services.EvidenceService16`
- Validator: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Strategies.EvidenceStrategy16`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector04EvidenceGateway.Telemetry.EvidenceSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

