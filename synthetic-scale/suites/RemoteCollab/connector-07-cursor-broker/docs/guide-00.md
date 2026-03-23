# Connector 07 Cursor Broker

Connector 07 Cursor Broker handles session brokering, remote overlays, synchronized state, and collaboration flows flows centered on meeting, relay, cursor.

## Meeting 00

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Services.MeetingService00`
- Validator: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Strategies.MeetingStrategy00`
- Telemetry: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Telemetry.MeetingSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Relay 01

- Flow: `merge`
- Handler: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Services.RelayService01`
- Validator: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Strategies.RelayStrategy01`
- Telemetry: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Telemetry.RelaySignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | RelayCoordinator |
| 2 | validate | RelayValidator |
| 3 | publish | RelayPublisher |

## Cursor 02

- Flow: `relay`
- Handler: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Services.CursorService02`
- Validator: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Strategies.CursorStrategy02`
- Telemetry: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Telemetry.CursorSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | relay | CursorCoordinator |
| 2 | validate | CursorValidator |
| 3 | publish | CursorPublisher |

## Presence 03

- Flow: `synchronize`
- Handler: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Services.PresenceService03`
- Validator: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Strategies.PresenceStrategy03`
- Telemetry: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Telemetry.PresenceSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synchronize | PresenceCoordinator |
| 2 | validate | PresenceValidator |
| 3 | publish | PresencePublisher |

## Device 04

- Flow: `broadcast`
- Handler: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Services.DeviceService04`
- Validator: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Strategies.DeviceStrategy04`
- Telemetry: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Telemetry.DeviceSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broadcast | DeviceCoordinator |
| 2 | validate | DeviceValidator |
| 3 | publish | DevicePublisher |

## Signal 05

- Flow: `broker`
- Handler: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Services.SignalService05`
- Validator: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Strategies.SignalStrategy05`
- Telemetry: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Telemetry.SignalSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broker | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Meeting 06

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Services.MeetingService06`
- Validator: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Strategies.MeetingStrategy06`
- Telemetry: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Telemetry.MeetingSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Relay 07

- Flow: `merge`
- Handler: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Services.RelayService07`
- Validator: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Strategies.RelayStrategy07`
- Telemetry: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Telemetry.RelaySignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | RelayCoordinator |
| 2 | validate | RelayValidator |
| 3 | publish | RelayPublisher |

## Cursor 08

- Flow: `relay`
- Handler: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Services.CursorService08`
- Validator: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Strategies.CursorStrategy08`
- Telemetry: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Telemetry.CursorSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | relay | CursorCoordinator |
| 2 | validate | CursorValidator |
| 3 | publish | CursorPublisher |

## Presence 09

- Flow: `synchronize`
- Handler: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Services.PresenceService09`
- Validator: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Strategies.PresenceStrategy09`
- Telemetry: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Telemetry.PresenceSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synchronize | PresenceCoordinator |
| 2 | validate | PresenceValidator |
| 3 | publish | PresencePublisher |

## Device 10

- Flow: `broadcast`
- Handler: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Services.DeviceService10`
- Validator: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Strategies.DeviceStrategy10`
- Telemetry: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Telemetry.DeviceSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broadcast | DeviceCoordinator |
| 2 | validate | DeviceValidator |
| 3 | publish | DevicePublisher |

## Signal 11

- Flow: `broker`
- Handler: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Services.SignalService11`
- Validator: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Strategies.SignalStrategy11`
- Telemetry: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Telemetry.SignalSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broker | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Meeting 12

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Services.MeetingService12`
- Validator: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Strategies.MeetingStrategy12`
- Telemetry: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Telemetry.MeetingSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Relay 13

- Flow: `merge`
- Handler: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Services.RelayService13`
- Validator: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Strategies.RelayStrategy13`
- Telemetry: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Telemetry.RelaySignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | RelayCoordinator |
| 2 | validate | RelayValidator |
| 3 | publish | RelayPublisher |

## Cursor 14

- Flow: `relay`
- Handler: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Services.CursorService14`
- Validator: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Strategies.CursorStrategy14`
- Telemetry: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Telemetry.CursorSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | relay | CursorCoordinator |
| 2 | validate | CursorValidator |
| 3 | publish | CursorPublisher |

## Presence 15

- Flow: `synchronize`
- Handler: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Services.PresenceService15`
- Validator: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Strategies.PresenceStrategy15`
- Telemetry: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Telemetry.PresenceSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synchronize | PresenceCoordinator |
| 2 | validate | PresenceValidator |
| 3 | publish | PresencePublisher |

## Device 16

- Flow: `broadcast`
- Handler: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Services.DeviceService16`
- Validator: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Strategies.DeviceStrategy16`
- Telemetry: `SyntheticScale.RemoteCollab.Connector07CursorBroker.Telemetry.DeviceSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broadcast | DeviceCoordinator |
| 2 | validate | DeviceValidator |
| 3 | publish | DevicePublisher |

