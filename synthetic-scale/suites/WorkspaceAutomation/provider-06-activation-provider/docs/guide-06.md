# Provider 06 Activation Provider

Provider 06 Activation Provider handles workspace orchestration, macro playback, templates, and automation policies flows centered on trigger, routine, schedule.

## Trigger 00

- Flow: `replay`
- Handler: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Services.TriggerService00`
- Validator: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Strategies.TriggerStrategy00`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Telemetry.TriggerSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | TriggerCoordinator |
| 2 | validate | TriggerValidator |
| 3 | publish | TriggerPublisher |

## Routine 01

- Flow: `branch`
- Handler: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Services.RoutineService01`
- Validator: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Strategies.RoutineStrategy01`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Telemetry.RoutineSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | branch | RoutineCoordinator |
| 2 | validate | RoutineValidator |
| 3 | publish | RoutinePublisher |

## Schedule 02

- Flow: `compose`
- Handler: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Services.ScheduleService02`
- Validator: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Strategies.ScheduleStrategy02`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Telemetry.ScheduleSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compose | ScheduleCoordinator |
| 2 | validate | ScheduleValidator |
| 3 | publish | SchedulePublisher |

## State 03

- Flow: `restore`
- Handler: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Services.StateService03`
- Validator: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Strategies.StateStrategy03`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Telemetry.StateSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | restore | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Layout 04

- Flow: `capture`
- Handler: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Services.LayoutService04`
- Validator: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Strategies.LayoutStrategy04`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Telemetry.LayoutSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LayoutCoordinator |
| 2 | validate | LayoutValidator |
| 3 | publish | LayoutPublisher |

## Activation 05

- Flow: `activate`
- Handler: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Services.ActivationService05`
- Validator: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Strategies.ActivationStrategy05`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Telemetry.ActivationSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | activate | ActivationCoordinator |
| 2 | validate | ActivationValidator |
| 3 | publish | ActivationPublisher |

## Trigger 06

- Flow: `replay`
- Handler: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Services.TriggerService06`
- Validator: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Strategies.TriggerStrategy06`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Telemetry.TriggerSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | TriggerCoordinator |
| 2 | validate | TriggerValidator |
| 3 | publish | TriggerPublisher |

## Routine 07

- Flow: `branch`
- Handler: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Services.RoutineService07`
- Validator: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Strategies.RoutineStrategy07`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Telemetry.RoutineSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | branch | RoutineCoordinator |
| 2 | validate | RoutineValidator |
| 3 | publish | RoutinePublisher |

## Schedule 08

- Flow: `compose`
- Handler: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Services.ScheduleService08`
- Validator: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Strategies.ScheduleStrategy08`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Telemetry.ScheduleSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compose | ScheduleCoordinator |
| 2 | validate | ScheduleValidator |
| 3 | publish | SchedulePublisher |

## State 09

- Flow: `restore`
- Handler: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Services.StateService09`
- Validator: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Strategies.StateStrategy09`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Telemetry.StateSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | restore | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Layout 10

- Flow: `capture`
- Handler: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Services.LayoutService10`
- Validator: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Strategies.LayoutStrategy10`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Telemetry.LayoutSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LayoutCoordinator |
| 2 | validate | LayoutValidator |
| 3 | publish | LayoutPublisher |

## Activation 11

- Flow: `activate`
- Handler: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Services.ActivationService11`
- Validator: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Strategies.ActivationStrategy11`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Telemetry.ActivationSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | activate | ActivationCoordinator |
| 2 | validate | ActivationValidator |
| 3 | publish | ActivationPublisher |

## Trigger 12

- Flow: `replay`
- Handler: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Services.TriggerService12`
- Validator: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Strategies.TriggerStrategy12`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Telemetry.TriggerSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | TriggerCoordinator |
| 2 | validate | TriggerValidator |
| 3 | publish | TriggerPublisher |

## Routine 13

- Flow: `branch`
- Handler: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Services.RoutineService13`
- Validator: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Strategies.RoutineStrategy13`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Telemetry.RoutineSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | branch | RoutineCoordinator |
| 2 | validate | RoutineValidator |
| 3 | publish | RoutinePublisher |

## Schedule 14

- Flow: `compose`
- Handler: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Services.ScheduleService14`
- Validator: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Strategies.ScheduleStrategy14`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Provider06ActivationProvider.Telemetry.ScheduleSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compose | ScheduleCoordinator |
| 2 | validate | ScheduleValidator |
| 3 | publish | SchedulePublisher |

