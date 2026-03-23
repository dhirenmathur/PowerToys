# Connector 02 Drift Bridge

Connector 02 Drift Bridge handles policy baselines, DSC resources, configuration drift, and compliance reporting flows centered on baseline, configuration, drift.

## Baseline 00

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Services.BaselineService00`
- Validator: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Strategies.BaselineStrategy00`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Telemetry.BaselineSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Configuration 01

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Services.ConfigurationService01`
- Validator: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Strategies.ConfigurationStrategy01`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Telemetry.ConfigurationSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 02

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Services.DriftService02`
- Validator: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Strategies.DriftStrategy02`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Telemetry.DriftSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 03

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Services.ResourceService03`
- Validator: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Strategies.ResourceStrategy03`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Telemetry.ResourceSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 04

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Services.AuditService04`
- Validator: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Strategies.AuditStrategy04`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Telemetry.AuditSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 05

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Services.StateService05`
- Validator: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Strategies.StateStrategy05`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Telemetry.StateSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Baseline 06

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Services.BaselineService06`
- Validator: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Strategies.BaselineStrategy06`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Telemetry.BaselineSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Configuration 07

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Services.ConfigurationService07`
- Validator: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Strategies.ConfigurationStrategy07`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Telemetry.ConfigurationSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 08

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Services.DriftService08`
- Validator: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Strategies.DriftStrategy08`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Telemetry.DriftSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 09

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Services.ResourceService09`
- Validator: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Strategies.ResourceStrategy09`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Telemetry.ResourceSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 10

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Services.AuditService10`
- Validator: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Strategies.AuditStrategy10`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Telemetry.AuditSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 11

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Services.StateService11`
- Validator: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Strategies.StateStrategy11`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Telemetry.StateSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Baseline 12

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Services.BaselineService12`
- Validator: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Strategies.BaselineStrategy12`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Telemetry.BaselineSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Configuration 13

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Services.ConfigurationService13`
- Validator: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Strategies.ConfigurationStrategy13`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Telemetry.ConfigurationSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 14

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Services.DriftService14`
- Validator: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Strategies.DriftStrategy14`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Telemetry.DriftSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 15

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Services.ResourceService15`
- Validator: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Strategies.ResourceStrategy15`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Telemetry.ResourceSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 16

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Services.AuditService16`
- Validator: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Strategies.AuditStrategy16`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector02DriftBridge.Telemetry.AuditSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

