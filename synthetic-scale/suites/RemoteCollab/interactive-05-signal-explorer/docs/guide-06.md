# Interactive 05 Signal Explorer

Interactive 05 Signal Explorer handles session brokering, remote overlays, synchronized state, and collaboration flows flows centered on channel, state, meeting.

## Channel 00

- Flow: `overlay`
- Handler: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Services.ChannelService00`
- Validator: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Strategies.ChannelStrategy00`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Telemetry.ChannelSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | overlay | ChannelCoordinator |
| 2 | validate | ChannelValidator |
| 3 | publish | ChannelPublisher |

## State 01

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Services.StateService01`
- Validator: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Strategies.StateStrategy01`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Telemetry.StateSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Meeting 02

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Services.MeetingService02`
- Validator: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Strategies.MeetingStrategy02`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Telemetry.MeetingSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Relay 03

- Flow: `merge`
- Handler: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Services.RelayService03`
- Validator: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Strategies.RelayStrategy03`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Telemetry.RelaySignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | RelayCoordinator |
| 2 | validate | RelayValidator |
| 3 | publish | RelayPublisher |

## Cursor 04

- Flow: `relay`
- Handler: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Services.CursorService04`
- Validator: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Strategies.CursorStrategy04`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Telemetry.CursorSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | relay | CursorCoordinator |
| 2 | validate | CursorValidator |
| 3 | publish | CursorPublisher |

## Presence 05

- Flow: `synchronize`
- Handler: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Services.PresenceService05`
- Validator: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Strategies.PresenceStrategy05`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Telemetry.PresenceSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synchronize | PresenceCoordinator |
| 2 | validate | PresenceValidator |
| 3 | publish | PresencePublisher |

## Channel 06

- Flow: `overlay`
- Handler: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Services.ChannelService06`
- Validator: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Strategies.ChannelStrategy06`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Telemetry.ChannelSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | overlay | ChannelCoordinator |
| 2 | validate | ChannelValidator |
| 3 | publish | ChannelPublisher |

## State 07

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Services.StateService07`
- Validator: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Strategies.StateStrategy07`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Telemetry.StateSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Meeting 08

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Services.MeetingService08`
- Validator: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Strategies.MeetingStrategy08`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Telemetry.MeetingSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Relay 09

- Flow: `merge`
- Handler: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Services.RelayService09`
- Validator: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Strategies.RelayStrategy09`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Telemetry.RelaySignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | RelayCoordinator |
| 2 | validate | RelayValidator |
| 3 | publish | RelayPublisher |

## Cursor 10

- Flow: `relay`
- Handler: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Services.CursorService10`
- Validator: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Strategies.CursorStrategy10`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Telemetry.CursorSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | relay | CursorCoordinator |
| 2 | validate | CursorValidator |
| 3 | publish | CursorPublisher |

## Presence 11

- Flow: `synchronize`
- Handler: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Services.PresenceService11`
- Validator: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Strategies.PresenceStrategy11`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Telemetry.PresenceSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synchronize | PresenceCoordinator |
| 2 | validate | PresenceValidator |
| 3 | publish | PresencePublisher |

## Channel 12

- Flow: `overlay`
- Handler: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Services.ChannelService12`
- Validator: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Strategies.ChannelStrategy12`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive05SignalExplorer.Telemetry.ChannelSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | overlay | ChannelCoordinator |
| 2 | validate | ChannelValidator |
| 3 | publish | ChannelPublisher |

