# Connector 03 Audit Connector

Connector 03 Audit Connector handles policy baselines, DSC resources, configuration drift, and compliance reporting flows centered on configuration, drift, resource.

## Configuration 00

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Services.ConfigurationService00`
- Validator: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Strategies.ConfigurationStrategy00`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Telemetry.ConfigurationSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 01

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Services.DriftService01`
- Validator: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Strategies.DriftStrategy01`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Telemetry.DriftSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 02

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Services.ResourceService02`
- Validator: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Strategies.ResourceStrategy02`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Telemetry.ResourceSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 03

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Services.AuditService03`
- Validator: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Strategies.AuditStrategy03`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Telemetry.AuditSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 04

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Services.StateService04`
- Validator: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Strategies.StateStrategy04`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Telemetry.StateSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 05

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Services.EvidenceService05`
- Validator: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Strategies.EvidenceStrategy05`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Telemetry.EvidenceSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Configuration 06

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Services.ConfigurationService06`
- Validator: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Strategies.ConfigurationStrategy06`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Telemetry.ConfigurationSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 07

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Services.DriftService07`
- Validator: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Strategies.DriftStrategy07`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Telemetry.DriftSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 08

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Services.ResourceService08`
- Validator: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Strategies.ResourceStrategy08`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Telemetry.ResourceSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 09

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Services.AuditService09`
- Validator: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Strategies.AuditStrategy09`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Telemetry.AuditSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 10

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Services.StateService10`
- Validator: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Strategies.StateStrategy10`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Telemetry.StateSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 11

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Services.EvidenceService11`
- Validator: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Strategies.EvidenceStrategy11`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Telemetry.EvidenceSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Configuration 12

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Services.ConfigurationService12`
- Validator: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Strategies.ConfigurationStrategy12`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Telemetry.ConfigurationSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 13

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Services.DriftService13`
- Validator: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Strategies.DriftStrategy13`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Telemetry.DriftSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 14

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Services.ResourceService14`
- Validator: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Strategies.ResourceStrategy14`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Telemetry.ResourceSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 15

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Services.AuditService15`
- Validator: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Strategies.AuditStrategy15`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Telemetry.AuditSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 16

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Services.StateService16`
- Validator: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Strategies.StateStrategy16`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector03AuditConnector.Telemetry.StateSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

