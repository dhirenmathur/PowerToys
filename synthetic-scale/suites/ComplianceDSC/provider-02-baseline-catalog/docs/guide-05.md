# Provider 02 Baseline Catalog

Provider 02 Baseline Catalog handles policy baselines, DSC resources, configuration drift, and compliance reporting flows centered on baseline, configuration, drift.

## Baseline 00

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Services.BaselineService00`
- Validator: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Strategies.BaselineStrategy00`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Telemetry.BaselineSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Configuration 01

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Services.ConfigurationService01`
- Validator: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Strategies.ConfigurationStrategy01`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Telemetry.ConfigurationSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 02

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Services.DriftService02`
- Validator: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Strategies.DriftStrategy02`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Telemetry.DriftSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 03

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Services.ResourceService03`
- Validator: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Strategies.ResourceStrategy03`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Telemetry.ResourceSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 04

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Services.AuditService04`
- Validator: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Strategies.AuditStrategy04`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Telemetry.AuditSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 05

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Services.StateService05`
- Validator: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Strategies.StateStrategy05`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Telemetry.StateSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Baseline 06

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Services.BaselineService06`
- Validator: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Strategies.BaselineStrategy06`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Telemetry.BaselineSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Configuration 07

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Services.ConfigurationService07`
- Validator: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Strategies.ConfigurationStrategy07`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Telemetry.ConfigurationSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 08

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Services.DriftService08`
- Validator: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Strategies.DriftStrategy08`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Telemetry.DriftSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 09

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Services.ResourceService09`
- Validator: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Strategies.ResourceStrategy09`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Telemetry.ResourceSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 10

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Services.AuditService10`
- Validator: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Strategies.AuditStrategy10`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Telemetry.AuditSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 11

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Services.StateService11`
- Validator: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Strategies.StateStrategy11`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Telemetry.StateSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Baseline 12

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Services.BaselineService12`
- Validator: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Strategies.BaselineStrategy12`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Telemetry.BaselineSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Configuration 13

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Services.ConfigurationService13`
- Validator: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Strategies.ConfigurationStrategy13`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Telemetry.ConfigurationSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 14

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Services.DriftService14`
- Validator: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Strategies.DriftStrategy14`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider02BaselineCatalog.Telemetry.DriftSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

