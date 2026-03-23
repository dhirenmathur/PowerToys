# Connector 01 Policy Extension

Connector 01 Policy Extension handles policy baselines, DSC resources, configuration drift, and compliance reporting flows centered on policy, baseline, configuration.

## Policy 00

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Services.PolicyService00`
- Validator: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Strategies.PolicyStrategy00`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Telemetry.PolicySignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Baseline 01

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Services.BaselineService01`
- Validator: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Strategies.BaselineStrategy01`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Telemetry.BaselineSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Configuration 02

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Services.ConfigurationService02`
- Validator: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Strategies.ConfigurationStrategy02`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Telemetry.ConfigurationSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 03

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Services.DriftService03`
- Validator: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Strategies.DriftStrategy03`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Telemetry.DriftSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 04

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Services.ResourceService04`
- Validator: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Strategies.ResourceStrategy04`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Telemetry.ResourceSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 05

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Services.AuditService05`
- Validator: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Strategies.AuditStrategy05`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Telemetry.AuditSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## Policy 06

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Services.PolicyService06`
- Validator: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Strategies.PolicyStrategy06`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Telemetry.PolicySignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Baseline 07

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Services.BaselineService07`
- Validator: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Strategies.BaselineStrategy07`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Telemetry.BaselineSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Configuration 08

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Services.ConfigurationService08`
- Validator: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Strategies.ConfigurationStrategy08`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Telemetry.ConfigurationSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 09

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Services.DriftService09`
- Validator: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Strategies.DriftStrategy09`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Telemetry.DriftSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 10

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Services.ResourceService10`
- Validator: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Strategies.ResourceStrategy10`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Telemetry.ResourceSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 11

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Services.AuditService11`
- Validator: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Strategies.AuditStrategy11`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Telemetry.AuditSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## Policy 12

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Services.PolicyService12`
- Validator: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Strategies.PolicyStrategy12`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Telemetry.PolicySignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Baseline 13

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Services.BaselineService13`
- Validator: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Strategies.BaselineStrategy13`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Telemetry.BaselineSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Configuration 14

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Services.ConfigurationService14`
- Validator: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Strategies.ConfigurationStrategy14`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Telemetry.ConfigurationSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 15

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Services.DriftService15`
- Validator: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Strategies.DriftStrategy15`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Telemetry.DriftSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 16

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Services.ResourceService16`
- Validator: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Strategies.ResourceStrategy16`
- Telemetry: `SyntheticScale.ComplianceDSC.Connector01PolicyExtension.Telemetry.ResourceSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

