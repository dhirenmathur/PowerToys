# Interactive 04 Presence Dashboard

Interactive 04 Presence Dashboard handles session brokering, remote overlays, synchronized state, and collaboration flows flows centered on broker, channel, state.

## Broker 00

- Flow: `broker`
- Handler: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Services.BrokerService00`
- Validator: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Strategies.BrokerStrategy00`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Telemetry.BrokerSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broker | BrokerCoordinator |
| 2 | validate | BrokerValidator |
| 3 | publish | BrokerPublisher |

## Channel 01

- Flow: `overlay`
- Handler: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Services.ChannelService01`
- Validator: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Strategies.ChannelStrategy01`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Telemetry.ChannelSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | overlay | ChannelCoordinator |
| 2 | validate | ChannelValidator |
| 3 | publish | ChannelPublisher |

## State 02

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Services.StateService02`
- Validator: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Strategies.StateStrategy02`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Telemetry.StateSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Meeting 03

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Services.MeetingService03`
- Validator: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Strategies.MeetingStrategy03`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Telemetry.MeetingSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Relay 04

- Flow: `merge`
- Handler: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Services.RelayService04`
- Validator: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Strategies.RelayStrategy04`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Telemetry.RelaySignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | RelayCoordinator |
| 2 | validate | RelayValidator |
| 3 | publish | RelayPublisher |

## Cursor 05

- Flow: `relay`
- Handler: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Services.CursorService05`
- Validator: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Strategies.CursorStrategy05`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Telemetry.CursorSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | relay | CursorCoordinator |
| 2 | validate | CursorValidator |
| 3 | publish | CursorPublisher |

## Broker 06

- Flow: `broker`
- Handler: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Services.BrokerService06`
- Validator: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Strategies.BrokerStrategy06`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Telemetry.BrokerSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broker | BrokerCoordinator |
| 2 | validate | BrokerValidator |
| 3 | publish | BrokerPublisher |

## Channel 07

- Flow: `overlay`
- Handler: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Services.ChannelService07`
- Validator: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Strategies.ChannelStrategy07`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Telemetry.ChannelSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | overlay | ChannelCoordinator |
| 2 | validate | ChannelValidator |
| 3 | publish | ChannelPublisher |

## State 08

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Services.StateService08`
- Validator: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Strategies.StateStrategy08`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Telemetry.StateSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Meeting 09

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Services.MeetingService09`
- Validator: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Strategies.MeetingStrategy09`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Telemetry.MeetingSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Relay 10

- Flow: `merge`
- Handler: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Services.RelayService10`
- Validator: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Strategies.RelayStrategy10`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Telemetry.RelaySignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | RelayCoordinator |
| 2 | validate | RelayValidator |
| 3 | publish | RelayPublisher |

## Cursor 11

- Flow: `relay`
- Handler: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Services.CursorService11`
- Validator: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Strategies.CursorStrategy11`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Telemetry.CursorSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | relay | CursorCoordinator |
| 2 | validate | CursorValidator |
| 3 | publish | CursorPublisher |

## Broker 12

- Flow: `broker`
- Handler: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Services.BrokerService12`
- Validator: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Strategies.BrokerStrategy12`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive04PresenceDashboard.Telemetry.BrokerSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broker | BrokerCoordinator |
| 2 | validate | BrokerValidator |
| 3 | publish | BrokerPublisher |

