# Interactive 06 Relay Control

Interactive 06 Relay Control handles session brokering, remote overlays, synchronized state, and collaboration flows flows centered on state, meeting, relay.

## State 00

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Services.StateService00`
- Validator: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Strategies.StateStrategy00`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Telemetry.StateSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Meeting 01

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Services.MeetingService01`
- Validator: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Strategies.MeetingStrategy01`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Telemetry.MeetingSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Relay 02

- Flow: `merge`
- Handler: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Services.RelayService02`
- Validator: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Strategies.RelayStrategy02`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Telemetry.RelaySignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | RelayCoordinator |
| 2 | validate | RelayValidator |
| 3 | publish | RelayPublisher |

## Cursor 03

- Flow: `relay`
- Handler: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Services.CursorService03`
- Validator: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Strategies.CursorStrategy03`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Telemetry.CursorSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | relay | CursorCoordinator |
| 2 | validate | CursorValidator |
| 3 | publish | CursorPublisher |

## Presence 04

- Flow: `synchronize`
- Handler: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Services.PresenceService04`
- Validator: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Strategies.PresenceStrategy04`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Telemetry.PresenceSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synchronize | PresenceCoordinator |
| 2 | validate | PresenceValidator |
| 3 | publish | PresencePublisher |

## Device 05

- Flow: `broadcast`
- Handler: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Services.DeviceService05`
- Validator: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Strategies.DeviceStrategy05`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Telemetry.DeviceSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broadcast | DeviceCoordinator |
| 2 | validate | DeviceValidator |
| 3 | publish | DevicePublisher |

## State 06

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Services.StateService06`
- Validator: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Strategies.StateStrategy06`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Telemetry.StateSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Meeting 07

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Services.MeetingService07`
- Validator: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Strategies.MeetingStrategy07`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Telemetry.MeetingSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Relay 08

- Flow: `merge`
- Handler: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Services.RelayService08`
- Validator: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Strategies.RelayStrategy08`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Telemetry.RelaySignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | RelayCoordinator |
| 2 | validate | RelayValidator |
| 3 | publish | RelayPublisher |

## Cursor 09

- Flow: `relay`
- Handler: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Services.CursorService09`
- Validator: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Strategies.CursorStrategy09`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Telemetry.CursorSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | relay | CursorCoordinator |
| 2 | validate | CursorValidator |
| 3 | publish | CursorPublisher |

## Presence 10

- Flow: `synchronize`
- Handler: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Services.PresenceService10`
- Validator: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Strategies.PresenceStrategy10`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Telemetry.PresenceSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synchronize | PresenceCoordinator |
| 2 | validate | PresenceValidator |
| 3 | publish | PresencePublisher |

## Device 11

- Flow: `broadcast`
- Handler: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Services.DeviceService11`
- Validator: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Strategies.DeviceStrategy11`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Telemetry.DeviceSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broadcast | DeviceCoordinator |
| 2 | validate | DeviceValidator |
| 3 | publish | DevicePublisher |

## State 12

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Services.StateService12`
- Validator: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Strategies.StateStrategy12`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive06RelayControl.Telemetry.StateSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

