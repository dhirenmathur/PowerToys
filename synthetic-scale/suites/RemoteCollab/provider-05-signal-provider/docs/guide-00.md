# Provider 05 Signal Provider

Provider 05 Signal Provider handles session brokering, remote overlays, synchronized state, and collaboration flows flows centered on channel, state, meeting.

## Channel 00

- Flow: `overlay`
- Handler: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Services.ChannelService00`
- Validator: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Strategies.ChannelStrategy00`
- Telemetry: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Telemetry.ChannelSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | overlay | ChannelCoordinator |
| 2 | validate | ChannelValidator |
| 3 | publish | ChannelPublisher |

## State 01

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Services.StateService01`
- Validator: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Strategies.StateStrategy01`
- Telemetry: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Telemetry.StateSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Meeting 02

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Services.MeetingService02`
- Validator: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Strategies.MeetingStrategy02`
- Telemetry: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Telemetry.MeetingSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Relay 03

- Flow: `merge`
- Handler: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Services.RelayService03`
- Validator: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Strategies.RelayStrategy03`
- Telemetry: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Telemetry.RelaySignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | RelayCoordinator |
| 2 | validate | RelayValidator |
| 3 | publish | RelayPublisher |

## Cursor 04

- Flow: `relay`
- Handler: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Services.CursorService04`
- Validator: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Strategies.CursorStrategy04`
- Telemetry: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Telemetry.CursorSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | relay | CursorCoordinator |
| 2 | validate | CursorValidator |
| 3 | publish | CursorPublisher |

## Presence 05

- Flow: `synchronize`
- Handler: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Services.PresenceService05`
- Validator: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Strategies.PresenceStrategy05`
- Telemetry: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Telemetry.PresenceSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synchronize | PresenceCoordinator |
| 2 | validate | PresenceValidator |
| 3 | publish | PresencePublisher |

## Channel 06

- Flow: `overlay`
- Handler: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Services.ChannelService06`
- Validator: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Strategies.ChannelStrategy06`
- Telemetry: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Telemetry.ChannelSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | overlay | ChannelCoordinator |
| 2 | validate | ChannelValidator |
| 3 | publish | ChannelPublisher |

## State 07

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Services.StateService07`
- Validator: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Strategies.StateStrategy07`
- Telemetry: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Telemetry.StateSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Meeting 08

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Services.MeetingService08`
- Validator: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Strategies.MeetingStrategy08`
- Telemetry: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Telemetry.MeetingSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Relay 09

- Flow: `merge`
- Handler: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Services.RelayService09`
- Validator: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Strategies.RelayStrategy09`
- Telemetry: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Telemetry.RelaySignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | RelayCoordinator |
| 2 | validate | RelayValidator |
| 3 | publish | RelayPublisher |

## Cursor 10

- Flow: `relay`
- Handler: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Services.CursorService10`
- Validator: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Strategies.CursorStrategy10`
- Telemetry: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Telemetry.CursorSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | relay | CursorCoordinator |
| 2 | validate | CursorValidator |
| 3 | publish | CursorPublisher |

## Presence 11

- Flow: `synchronize`
- Handler: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Services.PresenceService11`
- Validator: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Strategies.PresenceStrategy11`
- Telemetry: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Telemetry.PresenceSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synchronize | PresenceCoordinator |
| 2 | validate | PresenceValidator |
| 3 | publish | PresencePublisher |

## Channel 12

- Flow: `overlay`
- Handler: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Services.ChannelService12`
- Validator: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Strategies.ChannelStrategy12`
- Telemetry: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Telemetry.ChannelSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | overlay | ChannelCoordinator |
| 2 | validate | ChannelValidator |
| 3 | publish | ChannelPublisher |

## State 13

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Services.StateService13`
- Validator: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Strategies.StateStrategy13`
- Telemetry: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Telemetry.StateSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Meeting 14

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Services.MeetingService14`
- Validator: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Strategies.MeetingStrategy14`
- Telemetry: `SyntheticScale.RemoteCollab.Provider05SignalProvider.Telemetry.MeetingSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

