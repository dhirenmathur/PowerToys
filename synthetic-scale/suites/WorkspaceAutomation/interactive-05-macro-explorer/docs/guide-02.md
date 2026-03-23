# Interactive 05 Macro Explorer

Interactive 05 Macro Explorer handles workspace orchestration, macro playback, templates, and automation policies flows centered on session, trigger, routine.

## Session 00

- Flow: `checkpoint`
- Handler: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Services.SessionService00`
- Validator: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Strategies.SessionStrategy00`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Telemetry.SessionSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | checkpoint | SessionCoordinator |
| 2 | validate | SessionValidator |
| 3 | publish | SessionPublisher |

## Trigger 01

- Flow: `replay`
- Handler: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Services.TriggerService01`
- Validator: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Strategies.TriggerStrategy01`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Telemetry.TriggerSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | TriggerCoordinator |
| 2 | validate | TriggerValidator |
| 3 | publish | TriggerPublisher |

## Routine 02

- Flow: `branch`
- Handler: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Services.RoutineService02`
- Validator: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Strategies.RoutineStrategy02`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Telemetry.RoutineSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | branch | RoutineCoordinator |
| 2 | validate | RoutineValidator |
| 3 | publish | RoutinePublisher |

## Schedule 03

- Flow: `compose`
- Handler: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Services.ScheduleService03`
- Validator: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Strategies.ScheduleStrategy03`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Telemetry.ScheduleSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compose | ScheduleCoordinator |
| 2 | validate | ScheduleValidator |
| 3 | publish | SchedulePublisher |

## State 04

- Flow: `restore`
- Handler: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Services.StateService04`
- Validator: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Strategies.StateStrategy04`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Telemetry.StateSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | restore | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Layout 05

- Flow: `capture`
- Handler: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Services.LayoutService05`
- Validator: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Strategies.LayoutStrategy05`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Telemetry.LayoutSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LayoutCoordinator |
| 2 | validate | LayoutValidator |
| 3 | publish | LayoutPublisher |

## Session 06

- Flow: `checkpoint`
- Handler: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Services.SessionService06`
- Validator: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Strategies.SessionStrategy06`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Telemetry.SessionSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | checkpoint | SessionCoordinator |
| 2 | validate | SessionValidator |
| 3 | publish | SessionPublisher |

## Trigger 07

- Flow: `replay`
- Handler: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Services.TriggerService07`
- Validator: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Strategies.TriggerStrategy07`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Telemetry.TriggerSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | TriggerCoordinator |
| 2 | validate | TriggerValidator |
| 3 | publish | TriggerPublisher |

## Routine 08

- Flow: `branch`
- Handler: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Services.RoutineService08`
- Validator: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Strategies.RoutineStrategy08`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Telemetry.RoutineSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | branch | RoutineCoordinator |
| 2 | validate | RoutineValidator |
| 3 | publish | RoutinePublisher |

## Schedule 09

- Flow: `compose`
- Handler: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Services.ScheduleService09`
- Validator: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Strategies.ScheduleStrategy09`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Telemetry.ScheduleSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compose | ScheduleCoordinator |
| 2 | validate | ScheduleValidator |
| 3 | publish | SchedulePublisher |

## State 10

- Flow: `restore`
- Handler: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Services.StateService10`
- Validator: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Strategies.StateStrategy10`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Telemetry.StateSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | restore | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Layout 11

- Flow: `capture`
- Handler: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Services.LayoutService11`
- Validator: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Strategies.LayoutStrategy11`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Telemetry.LayoutSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LayoutCoordinator |
| 2 | validate | LayoutValidator |
| 3 | publish | LayoutPublisher |

## Session 12

- Flow: `checkpoint`
- Handler: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Services.SessionService12`
- Validator: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Strategies.SessionStrategy12`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Interactive05MacroExplorer.Telemetry.SessionSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | checkpoint | SessionCoordinator |
| 2 | validate | SessionValidator |
| 3 | publish | SessionPublisher |

