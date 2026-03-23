# Connector 05 Activation Broker

Connector 05 Activation Broker handles workspace orchestration, macro playback, templates, and automation policies flows centered on session, trigger, routine.

## Session 00

- Flow: `checkpoint`
- Handler: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Services.SessionService00`
- Validator: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Strategies.SessionStrategy00`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Telemetry.SessionSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | checkpoint | SessionCoordinator |
| 2 | validate | SessionValidator |
| 3 | publish | SessionPublisher |

## Trigger 01

- Flow: `replay`
- Handler: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Services.TriggerService01`
- Validator: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Strategies.TriggerStrategy01`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Telemetry.TriggerSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | TriggerCoordinator |
| 2 | validate | TriggerValidator |
| 3 | publish | TriggerPublisher |

## Routine 02

- Flow: `branch`
- Handler: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Services.RoutineService02`
- Validator: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Strategies.RoutineStrategy02`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Telemetry.RoutineSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | branch | RoutineCoordinator |
| 2 | validate | RoutineValidator |
| 3 | publish | RoutinePublisher |

## Schedule 03

- Flow: `compose`
- Handler: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Services.ScheduleService03`
- Validator: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Strategies.ScheduleStrategy03`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Telemetry.ScheduleSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compose | ScheduleCoordinator |
| 2 | validate | ScheduleValidator |
| 3 | publish | SchedulePublisher |

## State 04

- Flow: `restore`
- Handler: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Services.StateService04`
- Validator: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Strategies.StateStrategy04`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Telemetry.StateSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | restore | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Layout 05

- Flow: `capture`
- Handler: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Services.LayoutService05`
- Validator: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Strategies.LayoutStrategy05`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Telemetry.LayoutSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LayoutCoordinator |
| 2 | validate | LayoutValidator |
| 3 | publish | LayoutPublisher |

## Session 06

- Flow: `checkpoint`
- Handler: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Services.SessionService06`
- Validator: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Strategies.SessionStrategy06`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Telemetry.SessionSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | checkpoint | SessionCoordinator |
| 2 | validate | SessionValidator |
| 3 | publish | SessionPublisher |

## Trigger 07

- Flow: `replay`
- Handler: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Services.TriggerService07`
- Validator: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Strategies.TriggerStrategy07`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Telemetry.TriggerSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | TriggerCoordinator |
| 2 | validate | TriggerValidator |
| 3 | publish | TriggerPublisher |

## Routine 08

- Flow: `branch`
- Handler: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Services.RoutineService08`
- Validator: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Strategies.RoutineStrategy08`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Telemetry.RoutineSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | branch | RoutineCoordinator |
| 2 | validate | RoutineValidator |
| 3 | publish | RoutinePublisher |

## Schedule 09

- Flow: `compose`
- Handler: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Services.ScheduleService09`
- Validator: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Strategies.ScheduleStrategy09`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Telemetry.ScheduleSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compose | ScheduleCoordinator |
| 2 | validate | ScheduleValidator |
| 3 | publish | SchedulePublisher |

## State 10

- Flow: `restore`
- Handler: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Services.StateService10`
- Validator: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Strategies.StateStrategy10`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Telemetry.StateSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | restore | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Layout 11

- Flow: `capture`
- Handler: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Services.LayoutService11`
- Validator: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Strategies.LayoutStrategy11`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Telemetry.LayoutSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LayoutCoordinator |
| 2 | validate | LayoutValidator |
| 3 | publish | LayoutPublisher |

## Session 12

- Flow: `checkpoint`
- Handler: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Services.SessionService12`
- Validator: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Strategies.SessionStrategy12`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Telemetry.SessionSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | checkpoint | SessionCoordinator |
| 2 | validate | SessionValidator |
| 3 | publish | SessionPublisher |

## Trigger 13

- Flow: `replay`
- Handler: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Services.TriggerService13`
- Validator: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Strategies.TriggerStrategy13`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Telemetry.TriggerSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | TriggerCoordinator |
| 2 | validate | TriggerValidator |
| 3 | publish | TriggerPublisher |

## Routine 14

- Flow: `branch`
- Handler: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Services.RoutineService14`
- Validator: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Strategies.RoutineStrategy14`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Telemetry.RoutineSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | branch | RoutineCoordinator |
| 2 | validate | RoutineValidator |
| 3 | publish | RoutinePublisher |

## Schedule 15

- Flow: `compose`
- Handler: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Services.ScheduleService15`
- Validator: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Strategies.ScheduleStrategy15`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Telemetry.ScheduleSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compose | ScheduleCoordinator |
| 2 | validate | ScheduleValidator |
| 3 | publish | SchedulePublisher |

## State 16

- Flow: `restore`
- Handler: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Services.StateService16`
- Validator: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Strategies.StateStrategy16`
- Telemetry: `SyntheticScale.WorkspaceAutomation.Connector05ActivationBroker.Telemetry.StateSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | restore | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

