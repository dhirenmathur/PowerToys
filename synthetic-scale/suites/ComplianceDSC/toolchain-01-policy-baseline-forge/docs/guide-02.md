# Toolchain 01 Policy Baseline Forge

Toolchain 01 Policy Baseline Forge handles policy baselines, DSC resources, configuration drift, and compliance reporting flows centered on policy, baseline, configuration.

## Policy 00

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Services.PolicyService00`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Strategies.PolicyStrategy00`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Telemetry.PolicySignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Baseline 01

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Services.BaselineService01`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Strategies.BaselineStrategy01`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Telemetry.BaselineSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Configuration 02

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Services.ConfigurationService02`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Strategies.ConfigurationStrategy02`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Telemetry.ConfigurationSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 03

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Services.DriftService03`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Strategies.DriftStrategy03`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Telemetry.DriftSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 04

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Services.ResourceService04`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Strategies.ResourceStrategy04`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Telemetry.ResourceSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 05

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Services.AuditService05`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Strategies.AuditStrategy05`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Telemetry.AuditSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## Policy 06

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Services.PolicyService06`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Strategies.PolicyStrategy06`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Telemetry.PolicySignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Baseline 07

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Services.BaselineService07`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Strategies.BaselineStrategy07`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Telemetry.BaselineSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Configuration 08

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Services.ConfigurationService08`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Strategies.ConfigurationStrategy08`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Telemetry.ConfigurationSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 09

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Services.DriftService09`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Strategies.DriftStrategy09`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Telemetry.DriftSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 10

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Services.ResourceService10`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Strategies.ResourceStrategy10`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Telemetry.ResourceSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 11

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Services.AuditService11`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Strategies.AuditStrategy11`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Telemetry.AuditSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## Policy 12

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Services.PolicyService12`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Strategies.PolicyStrategy12`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Telemetry.PolicySignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Baseline 13

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Services.BaselineService13`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Strategies.BaselineStrategy13`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Telemetry.BaselineSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Configuration 14

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Services.ConfigurationService14`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Strategies.ConfigurationStrategy14`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Telemetry.ConfigurationSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 15

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Services.DriftService15`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Strategies.DriftStrategy15`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Telemetry.DriftSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 16

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Services.ResourceService16`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Strategies.ResourceStrategy16`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Telemetry.ResourceSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 17

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Services.AuditService17`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Strategies.AuditStrategy17`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Telemetry.AuditSignal17`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## Policy 18

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Services.PolicyService18`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Strategies.PolicyStrategy18`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain01PolicyBaselineForge.Telemetry.PolicySignal18`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

