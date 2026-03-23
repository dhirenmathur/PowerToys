# Interactive 01 Policy Studio

Interactive 01 Policy Studio handles policy baselines, DSC resources, configuration drift, and compliance reporting flows centered on policy, baseline, configuration.

## Policy 00

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Services.PolicyService00`
- Validator: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Strategies.PolicyStrategy00`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Telemetry.PolicySignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Baseline 01

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Services.BaselineService01`
- Validator: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Strategies.BaselineStrategy01`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Telemetry.BaselineSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Configuration 02

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Services.ConfigurationService02`
- Validator: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Strategies.ConfigurationStrategy02`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Telemetry.ConfigurationSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 03

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Services.DriftService03`
- Validator: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Strategies.DriftStrategy03`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Telemetry.DriftSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 04

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Services.ResourceService04`
- Validator: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Strategies.ResourceStrategy04`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Telemetry.ResourceSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 05

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Services.AuditService05`
- Validator: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Strategies.AuditStrategy05`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Telemetry.AuditSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## Policy 06

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Services.PolicyService06`
- Validator: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Strategies.PolicyStrategy06`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Telemetry.PolicySignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Baseline 07

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Services.BaselineService07`
- Validator: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Strategies.BaselineStrategy07`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Telemetry.BaselineSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Configuration 08

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Services.ConfigurationService08`
- Validator: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Strategies.ConfigurationStrategy08`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Telemetry.ConfigurationSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 09

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Services.DriftService09`
- Validator: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Strategies.DriftStrategy09`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Telemetry.DriftSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 10

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Services.ResourceService10`
- Validator: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Strategies.ResourceStrategy10`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Telemetry.ResourceSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 11

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Services.AuditService11`
- Validator: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Strategies.AuditStrategy11`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Telemetry.AuditSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## Policy 12

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Services.PolicyService12`
- Validator: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Strategies.PolicyStrategy12`
- Telemetry: `SyntheticScale.ComplianceDSC.Interactive01PolicyStudio.Telemetry.PolicySignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

