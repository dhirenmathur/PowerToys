# Compliance DSC Operations Guide 24

Generated runbook for Compliance DSC cross-pack indexing surfaces.

## Policy 00

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.PolicyService00`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.PolicyStrategy00`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.PolicySignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Baseline 01

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.BaselineService01`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.BaselineStrategy01`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.BaselineSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Configuration 02

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.ConfigurationService02`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.ConfigurationStrategy02`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.ConfigurationSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 03

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.DriftService03`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.DriftStrategy03`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.DriftSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 04

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.ResourceService04`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.ResourceStrategy04`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.ResourceSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 05

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.AuditService05`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.AuditStrategy05`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.AuditSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 06

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.StateService06`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.StateStrategy06`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.StateSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 07

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.EvidenceService07`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.EvidenceStrategy07`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.EvidenceSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Report 08

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.ReportService08`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.ReportStrategy08`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.ReportSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | ReportCoordinator |
| 2 | validate | ReportValidator |
| 3 | publish | ReportPublisher |

## Remediation 09

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.RemediationService09`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.RemediationStrategy09`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.RemediationSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | RemediationCoordinator |
| 2 | validate | RemediationValidator |
| 3 | publish | RemediationPublisher |

## Template 10

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.TemplateService10`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.TemplateStrategy10`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.TemplateSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | TemplateCoordinator |
| 2 | validate | TemplateValidator |
| 3 | publish | TemplatePublisher |

## Control 11

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.ControlService11`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.ControlStrategy11`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.ControlSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | ControlCoordinator |
| 2 | validate | ControlValidator |
| 3 | publish | ControlPublisher |

## Policy 12

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.PolicyService12`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.PolicyStrategy12`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.PolicySignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Baseline 13

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.BaselineService13`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.BaselineStrategy13`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.BaselineSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Configuration 14

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.ConfigurationService14`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.ConfigurationStrategy14`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.ConfigurationSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 15

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.DriftService15`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.DriftStrategy15`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.DriftSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 16

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.ResourceService16`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.ResourceStrategy16`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.ResourceSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 17

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.AuditService17`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.AuditStrategy17`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.AuditSignal17`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 18

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.StateService18`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.StateStrategy18`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.StateSignal18`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 19

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.EvidenceService19`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.EvidenceStrategy19`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.EvidenceSignal19`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Report 20

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.ReportService20`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.ReportStrategy20`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.ReportSignal20`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ReportCoordinator |
| 2 | validate | ReportValidator |
| 3 | publish | ReportPublisher |

## Remediation 21

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.RemediationService21`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.RemediationStrategy21`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.RemediationSignal21`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | RemediationCoordinator |
| 2 | validate | RemediationValidator |
| 3 | publish | RemediationPublisher |

## Template 22

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.TemplateService22`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.TemplateStrategy22`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.TemplateSignal22`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | TemplateCoordinator |
| 2 | validate | TemplateValidator |
| 3 | publish | TemplatePublisher |

## Control 23

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.ControlService23`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.ControlStrategy23`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.ControlSignal23`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | ControlCoordinator |
| 2 | validate | ControlValidator |
| 3 | publish | ControlPublisher |

## Policy 24

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.PolicyService24`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.PolicyStrategy24`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.PolicySignal24`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Baseline 25

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.BaselineService25`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.BaselineStrategy25`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.BaselineSignal25`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Configuration 26

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.ConfigurationService26`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.ConfigurationStrategy26`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.ConfigurationSignal26`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 27

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.DriftService27`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.DriftStrategy27`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.DriftSignal27`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 28

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.ResourceService28`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.ResourceStrategy28`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.ResourceSignal28`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 29

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.AuditService29`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.AuditStrategy29`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.AuditSignal29`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 30

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.StateService30`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.StateStrategy30`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.StateSignal30`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 31

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.EvidenceService31`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.EvidenceStrategy31`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.EvidenceSignal31`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Report 32

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.ReportService32`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.ReportStrategy32`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.ReportSignal32`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | ReportCoordinator |
| 2 | validate | ReportValidator |
| 3 | publish | ReportPublisher |

## Remediation 33

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.RemediationService33`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.RemediationStrategy33`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.RemediationSignal33`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | RemediationCoordinator |
| 2 | validate | RemediationValidator |
| 3 | publish | RemediationPublisher |

## Template 34

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.TemplateService34`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.TemplateStrategy34`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.TemplateSignal34`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | TemplateCoordinator |
| 2 | validate | TemplateValidator |
| 3 | publish | TemplatePublisher |

## Control 35

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.ControlService35`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.ControlStrategy35`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.ControlSignal35`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | ControlCoordinator |
| 2 | validate | ControlValidator |
| 3 | publish | ControlPublisher |

## Policy 36

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.PolicyService36`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.PolicyStrategy36`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.PolicySignal36`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Baseline 37

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.BaselineService37`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.BaselineStrategy37`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.BaselineSignal37`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Configuration 38

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.ConfigurationService38`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.ConfigurationStrategy38`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.ConfigurationSignal38`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 39

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.DriftService39`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.DriftStrategy39`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.DriftSignal39`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 40

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.ResourceService40`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.ResourceStrategy40`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.ResourceSignal40`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 41

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.AuditService41`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.AuditStrategy41`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.AuditSignal41`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 42

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.StateService42`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.StateStrategy42`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.StateSignal42`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 43

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.EvidenceService43`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.EvidenceStrategy43`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.EvidenceSignal43`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Report 44

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.ReportService44`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.ReportStrategy44`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.ReportSignal44`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ReportCoordinator |
| 2 | validate | ReportValidator |
| 3 | publish | ReportPublisher |

## Remediation 45

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.RemediationService45`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.RemediationStrategy45`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.RemediationSignal45`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | RemediationCoordinator |
| 2 | validate | RemediationValidator |
| 3 | publish | RemediationPublisher |

## Template 46

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.TemplateService46`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.TemplateStrategy46`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.TemplateSignal46`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | TemplateCoordinator |
| 2 | validate | TemplateValidator |
| 3 | publish | TemplatePublisher |

## Control 47

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.ControlService47`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.ControlStrategy47`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.ControlSignal47`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | ControlCoordinator |
| 2 | validate | ControlValidator |
| 3 | publish | ControlPublisher |

## Policy 48

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.PolicyService48`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.PolicyStrategy48`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.PolicySignal48`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Baseline 49

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.BaselineService49`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.BaselineStrategy49`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.BaselineSignal49`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Configuration 50

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.ConfigurationService50`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.ConfigurationStrategy50`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.ConfigurationSignal50`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 51

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.DriftService51`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.DriftStrategy51`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.DriftSignal51`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 52

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.ResourceService52`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.ResourceStrategy52`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.ResourceSignal52`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 53

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.AuditService53`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.AuditStrategy53`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.AuditSignal53`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 54

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.StateService54`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.StateStrategy54`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.StateSignal54`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 55

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.EvidenceService55`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.EvidenceStrategy55`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.EvidenceSignal55`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Report 56

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.ReportService56`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.ReportStrategy56`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.ReportSignal56`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | ReportCoordinator |
| 2 | validate | ReportValidator |
| 3 | publish | ReportPublisher |

## Remediation 57

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.RemediationService57`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.RemediationStrategy57`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.RemediationSignal57`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | RemediationCoordinator |
| 2 | validate | RemediationValidator |
| 3 | publish | RemediationPublisher |

## Template 58

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.TemplateService58`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.TemplateStrategy58`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.TemplateSignal58`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | TemplateCoordinator |
| 2 | validate | TemplateValidator |
| 3 | publish | TemplatePublisher |

## Control 59

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.ControlService59`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.ControlStrategy59`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.ControlSignal59`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | ControlCoordinator |
| 2 | validate | ControlValidator |
| 3 | publish | ControlPublisher |

## Policy 60

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.PolicyService60`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.PolicyStrategy60`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.PolicySignal60`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Baseline 61

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.BaselineService61`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.BaselineStrategy61`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.BaselineSignal61`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Configuration 62

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.ConfigurationService62`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.ConfigurationStrategy62`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.ConfigurationSignal62`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 63

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.DriftService63`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.DriftStrategy63`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.DriftSignal63`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 64

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.ResourceService64`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.ResourceStrategy64`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.ResourceSignal64`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 65

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.AuditService65`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.AuditStrategy65`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.AuditSignal65`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 66

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.StateService66`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.StateStrategy66`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.StateSignal66`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 67

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.EvidenceService67`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.EvidenceStrategy67`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.EvidenceSignal67`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Report 68

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.ReportService68`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.ReportStrategy68`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.ReportSignal68`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ReportCoordinator |
| 2 | validate | ReportValidator |
| 3 | publish | ReportPublisher |

## Remediation 69

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.RemediationService69`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.RemediationStrategy69`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.RemediationSignal69`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | RemediationCoordinator |
| 2 | validate | RemediationValidator |
| 3 | publish | RemediationPublisher |

## Template 70

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.TemplateService70`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.TemplateStrategy70`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.TemplateSignal70`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | TemplateCoordinator |
| 2 | validate | TemplateValidator |
| 3 | publish | TemplatePublisher |

## Control 71

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.ControlService71`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.ControlStrategy71`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.ControlSignal71`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | ControlCoordinator |
| 2 | validate | ControlValidator |
| 3 | publish | ControlPublisher |

## Policy 72

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.PolicyService72`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.PolicyStrategy72`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.PolicySignal72`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | PolicyCoordinator |
| 2 | validate | PolicyValidator |
| 3 | publish | PolicyPublisher |

## Baseline 73

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.BaselineService73`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.BaselineStrategy73`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.BaselineSignal73`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Configuration 74

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.ConfigurationService74`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.ConfigurationStrategy74`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.ConfigurationSignal74`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | ConfigurationCoordinator |
| 2 | validate | ConfigurationValidator |
| 3 | publish | ConfigurationPublisher |

## Drift 75

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.DriftService75`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.DriftStrategy75`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.DriftSignal75`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | DriftCoordinator |
| 2 | validate | DriftValidator |
| 3 | publish | DriftPublisher |

## Resource 76

- Flow: `evaluate`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.ResourceService76`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.ResourceStrategy76`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.ResourceSignal76`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | evaluate | ResourceCoordinator |
| 2 | validate | ResourceValidator |
| 3 | publish | ResourcePublisher |

## Audit 77

- Flow: `report`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.AuditService77`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.AuditStrategy77`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.AuditSignal77`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## State 78

- Flow: `diff`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.StateService78`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.StateStrategy78`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.StateSignal78`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | diff | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Evidence 79

- Flow: `baseline`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.EvidenceService79`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.EvidenceStrategy79`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.EvidenceSignal79`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | baseline | EvidenceCoordinator |
| 2 | validate | EvidenceValidator |
| 3 | publish | EvidencePublisher |

## Report 80

- Flow: `audit`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.ReportService80`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.ReportStrategy80`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.ReportSignal80`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | audit | ReportCoordinator |
| 2 | validate | ReportValidator |
| 3 | publish | ReportPublisher |

## Remediation 81

- Flow: `enforce`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.RemediationService81`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.RemediationStrategy81`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.RemediationSignal81`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | enforce | RemediationCoordinator |
| 2 | validate | RemediationValidator |
| 3 | publish | RemediationPublisher |

## Template 82

- Flow: `remediate`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.TemplateService82`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.TemplateStrategy82`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.TemplateSignal82`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | remediate | TemplateCoordinator |
| 2 | validate | TemplateValidator |
| 3 | publish | TemplatePublisher |

## Control 83

- Flow: `snapshot`
- Handler: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Services.ControlService83`
- Validator: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Strategies.ControlStrategy83`
- Telemetry: `SyntheticScale.ComplianceDSC.CompliancedscMix24.Telemetry.ControlSignal83`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | snapshot | ControlCoordinator |
| 2 | validate | ControlValidator |
| 3 | publish | ControlPublisher |

