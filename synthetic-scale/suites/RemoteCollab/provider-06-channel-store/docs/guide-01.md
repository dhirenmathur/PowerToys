# Provider 06 Channel Store

Provider 06 Channel Store handles session brokering, remote overlays, synchronized state, and collaboration flows flows centered on state, meeting, relay.

## State 00

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Services.StateService00`
- Validator: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Strategies.StateStrategy00`
- Telemetry: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Telemetry.StateSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Meeting 01

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Services.MeetingService01`
- Validator: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Strategies.MeetingStrategy01`
- Telemetry: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Telemetry.MeetingSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Relay 02

- Flow: `merge`
- Handler: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Services.RelayService02`
- Validator: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Strategies.RelayStrategy02`
- Telemetry: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Telemetry.RelaySignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | RelayCoordinator |
| 2 | validate | RelayValidator |
| 3 | publish | RelayPublisher |

## Cursor 03

- Flow: `relay`
- Handler: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Services.CursorService03`
- Validator: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Strategies.CursorStrategy03`
- Telemetry: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Telemetry.CursorSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | relay | CursorCoordinator |
| 2 | validate | CursorValidator |
| 3 | publish | CursorPublisher |

## Presence 04

- Flow: `synchronize`
- Handler: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Services.PresenceService04`
- Validator: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Strategies.PresenceStrategy04`
- Telemetry: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Telemetry.PresenceSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synchronize | PresenceCoordinator |
| 2 | validate | PresenceValidator |
| 3 | publish | PresencePublisher |

## Device 05

- Flow: `broadcast`
- Handler: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Services.DeviceService05`
- Validator: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Strategies.DeviceStrategy05`
- Telemetry: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Telemetry.DeviceSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broadcast | DeviceCoordinator |
| 2 | validate | DeviceValidator |
| 3 | publish | DevicePublisher |

## State 06

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Services.StateService06`
- Validator: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Strategies.StateStrategy06`
- Telemetry: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Telemetry.StateSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Meeting 07

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Services.MeetingService07`
- Validator: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Strategies.MeetingStrategy07`
- Telemetry: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Telemetry.MeetingSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Relay 08

- Flow: `merge`
- Handler: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Services.RelayService08`
- Validator: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Strategies.RelayStrategy08`
- Telemetry: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Telemetry.RelaySignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | RelayCoordinator |
| 2 | validate | RelayValidator |
| 3 | publish | RelayPublisher |

## Cursor 09

- Flow: `relay`
- Handler: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Services.CursorService09`
- Validator: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Strategies.CursorStrategy09`
- Telemetry: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Telemetry.CursorSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | relay | CursorCoordinator |
| 2 | validate | CursorValidator |
| 3 | publish | CursorPublisher |

## Presence 10

- Flow: `synchronize`
- Handler: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Services.PresenceService10`
- Validator: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Strategies.PresenceStrategy10`
- Telemetry: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Telemetry.PresenceSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synchronize | PresenceCoordinator |
| 2 | validate | PresenceValidator |
| 3 | publish | PresencePublisher |

## Device 11

- Flow: `broadcast`
- Handler: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Services.DeviceService11`
- Validator: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Strategies.DeviceStrategy11`
- Telemetry: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Telemetry.DeviceSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broadcast | DeviceCoordinator |
| 2 | validate | DeviceValidator |
| 3 | publish | DevicePublisher |

## State 12

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Services.StateService12`
- Validator: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Strategies.StateStrategy12`
- Telemetry: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Telemetry.StateSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Meeting 13

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Services.MeetingService13`
- Validator: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Strategies.MeetingStrategy13`
- Telemetry: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Telemetry.MeetingSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Relay 14

- Flow: `merge`
- Handler: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Services.RelayService14`
- Validator: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Strategies.RelayStrategy14`
- Telemetry: `SyntheticScale.RemoteCollab.Provider06ChannelStore.Telemetry.RelaySignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | RelayCoordinator |
| 2 | validate | RelayValidator |
| 3 | publish | RelayPublisher |

