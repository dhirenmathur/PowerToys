# Toolchain 02 Resource Assembler

Toolchain 02 Resource Assembler handles policy baselines, DSC resources, configuration drift, and compliance reporting flows centered on baseline, configuration, drift.

## Baseline 00

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Services.BaselineService00`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Strategies.BaselineStrategy00`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Telemetry.BaselineSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Configuration 01

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Services.ConfigurationService01`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Strategies.ConfigurationStrategy01`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Telemetry.ConfigurationSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 02

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Services.DriftService02`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Strategies.DriftStrategy02`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Telemetry.DriftSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 03

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Services.ResourceService03`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Strategies.ResourceStrategy03`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Telemetry.ResourceSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 04

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Services.AuditService04`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Strategies.AuditStrategy04`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Telemetry.AuditSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 05

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Services.StateService05`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Strategies.StateStrategy05`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Telemetry.StateSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Baseline 06

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Services.BaselineService06`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Strategies.BaselineStrategy06`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Telemetry.BaselineSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Configuration 07

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Services.ConfigurationService07`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Strategies.ConfigurationStrategy07`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Telemetry.ConfigurationSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 08

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Services.DriftService08`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Strategies.DriftStrategy08`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Telemetry.DriftSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 09

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Services.ResourceService09`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Strategies.ResourceStrategy09`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Telemetry.ResourceSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 10

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Services.AuditService10`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Strategies.AuditStrategy10`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Telemetry.AuditSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 11

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Services.StateService11`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Strategies.StateStrategy11`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Telemetry.StateSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Baseline 12

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Services.BaselineService12`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Strategies.BaselineStrategy12`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Telemetry.BaselineSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Configuration 13

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Services.ConfigurationService13`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Strategies.ConfigurationStrategy13`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Telemetry.ConfigurationSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 14

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Services.DriftService14`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Strategies.DriftStrategy14`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Telemetry.DriftSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 15

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Services.ResourceService15`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Strategies.ResourceStrategy15`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Telemetry.ResourceSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 16

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Services.AuditService16`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Strategies.AuditStrategy16`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Telemetry.AuditSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 17

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Services.StateService17`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Strategies.StateStrategy17`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Telemetry.StateSignal17`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Baseline 18

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Services.BaselineService18`
- Validator: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Strategies.BaselineStrategy18`
- Telemetry: `SyntheticScale.ComplianceDSC.Toolchain02ResourceAssembler.Telemetry.BaselineSignal18`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

