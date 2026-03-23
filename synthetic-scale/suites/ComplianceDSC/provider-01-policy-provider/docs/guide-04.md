# Provider 01 Policy Provider

Provider 01 Policy Provider handles policy baselines, DSC resources, configuration drift, and compliance reporting flows centered on policy, baseline, configuration.

## Policy 00

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Services.PolicyService00`
- Validator: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Strategies.PolicyStrategy00`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Telemetry.PolicySignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Baseline 01

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Services.BaselineService01`
- Validator: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Strategies.BaselineStrategy01`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Telemetry.BaselineSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Configuration 02

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Services.ConfigurationService02`
- Validator: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Strategies.ConfigurationStrategy02`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Telemetry.ConfigurationSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 03

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Services.DriftService03`
- Validator: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Strategies.DriftStrategy03`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Telemetry.DriftSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 04

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Services.ResourceService04`
- Validator: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Strategies.ResourceStrategy04`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Telemetry.ResourceSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 05

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Services.AuditService05`
- Validator: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Strategies.AuditStrategy05`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Telemetry.AuditSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## Policy 06

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Services.PolicyService06`
- Validator: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Strategies.PolicyStrategy06`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Telemetry.PolicySignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Baseline 07

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Services.BaselineService07`
- Validator: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Strategies.BaselineStrategy07`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Telemetry.BaselineSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Configuration 08

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Services.ConfigurationService08`
- Validator: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Strategies.ConfigurationStrategy08`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Telemetry.ConfigurationSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 09

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Services.DriftService09`
- Validator: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Strategies.DriftStrategy09`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Telemetry.DriftSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 10

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Services.ResourceService10`
- Validator: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Strategies.ResourceStrategy10`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Telemetry.ResourceSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 11

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Services.AuditService11`
- Validator: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Strategies.AuditStrategy11`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Telemetry.AuditSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## Policy 12

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Services.PolicyService12`
- Validator: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Strategies.PolicyStrategy12`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Telemetry.PolicySignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Baseline 13

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Services.BaselineService13`
- Validator: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Strategies.BaselineStrategy13`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Telemetry.BaselineSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Configuration 14

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Services.ConfigurationService14`
- Validator: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Strategies.ConfigurationStrategy14`
- Telemetry: `SyntheticScale.ComplianceDSC.Provider01PolicyProvider.Telemetry.ConfigurationSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

