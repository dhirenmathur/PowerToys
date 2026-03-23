# Interactive 01 Orchestration Studio

Interactive 01 Orchestration Studio handles workspace orchestration, macro playback, templates, and automation policies flows centered on workspace, scenario, template.

## Workspace 00

- Flow: `restore`
- Handler: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Services.WorkspaceService00`
- Validator: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Strategies.WorkspaceStrategy00`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Telemetry.WorkspaceSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | restore | WorkspaceCoordinator |
| 2 | validate | WorkspaceValidator |
| 3 | publish | WorkspacePublisher |

## Scenario 01

- Flow: `capture`
- Handler: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Services.ScenarioService01`
- Validator: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Strategies.ScenarioStrategy01`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Telemetry.ScenarioSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | ScenarioCoordinator |
| 2 | validate | ScenarioValidator |
| 3 | publish | ScenarioPublisher |

## Template 02

- Flow: `activate`
- Handler: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Services.TemplateService02`
- Validator: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Strategies.TemplateStrategy02`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Telemetry.TemplateSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | activate | TemplateCoordinator |
| 2 | validate | TemplateValidator |
| 3 | publish | TemplatePublisher |

## Macro 03

- Flow: `schedule`
- Handler: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Services.MacroService03`
- Validator: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Strategies.MacroStrategy03`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Telemetry.MacroSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | schedule | MacroCoordinator |
| 2 | validate | MacroValidator |
| 3 | publish | MacroPublisher |

## Session 04

- Flow: `checkpoint`
- Handler: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Services.SessionService04`
- Validator: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Strategies.SessionStrategy04`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Telemetry.SessionSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | checkpoint | SessionCoordinator |
| 2 | validate | SessionValidator |
| 3 | publish | SessionPublisher |

## Trigger 05

- Flow: `replay`
- Handler: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Services.TriggerService05`
- Validator: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Strategies.TriggerStrategy05`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Telemetry.TriggerSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | TriggerCoordinator |
| 2 | validate | TriggerValidator |
| 3 | publish | TriggerPublisher |

## Workspace 06

- Flow: `restore`
- Handler: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Services.WorkspaceService06`
- Validator: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Strategies.WorkspaceStrategy06`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Telemetry.WorkspaceSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | restore | WorkspaceCoordinator |
| 2 | validate | WorkspaceValidator |
| 3 | publish | WorkspacePublisher |

## Scenario 07

- Flow: `capture`
- Handler: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Services.ScenarioService07`
- Validator: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Strategies.ScenarioStrategy07`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Telemetry.ScenarioSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | ScenarioCoordinator |
| 2 | validate | ScenarioValidator |
| 3 | publish | ScenarioPublisher |

## Template 08

- Flow: `activate`
- Handler: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Services.TemplateService08`
- Validator: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Strategies.TemplateStrategy08`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Telemetry.TemplateSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | activate | TemplateCoordinator |
| 2 | validate | TemplateValidator |
| 3 | publish | TemplatePublisher |

## Macro 09

- Flow: `schedule`
- Handler: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Services.MacroService09`
- Validator: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Strategies.MacroStrategy09`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Telemetry.MacroSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | schedule | MacroCoordinator |
| 2 | validate | MacroValidator |
| 3 | publish | MacroPublisher |

## Session 10

- Flow: `checkpoint`
- Handler: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Services.SessionService10`
- Validator: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Strategies.SessionStrategy10`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Telemetry.SessionSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | checkpoint | SessionCoordinator |
| 2 | validate | SessionValidator |
| 3 | publish | SessionPublisher |

## Trigger 11

- Flow: `replay`
- Handler: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Services.TriggerService11`
- Validator: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Strategies.TriggerStrategy11`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Telemetry.TriggerSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | TriggerCoordinator |
| 2 | validate | TriggerValidator |
| 3 | publish | TriggerPublisher |

## Workspace 12

- Flow: `restore`
- Handler: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Services.WorkspaceService12`
- Validator: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Strategies.WorkspaceStrategy12`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Interactive01OrchestrationStudio.Telemetry.WorkspaceSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | restore | WorkspaceCoordinator |
| 2 | validate | WorkspaceValidator |
| 3 | publish | WorkspacePublisher |

