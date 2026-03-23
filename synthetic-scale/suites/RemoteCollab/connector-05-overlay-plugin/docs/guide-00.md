# Connector 05 Overlay Plugin

Connector 05 Overlay Plugin handles session brokering, remote overlays, synchronized state, and collaboration flows flows centered on channel, state, meeting.

## Channel 00

- Flow: `overlay`
- Handler: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Services.ChannelService00`
- Validator: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Strategies.ChannelStrategy00`
- Telemetry: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Telemetry.ChannelSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | overlay | ChannelCoordinator |
| 2 | validate | ChannelValidator |
| 3 | publish | ChannelPublisher |

## State 01

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Services.StateService01`
- Validator: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Strategies.StateStrategy01`
- Telemetry: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Telemetry.StateSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Meeting 02

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Services.MeetingService02`
- Validator: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Strategies.MeetingStrategy02`
- Telemetry: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Telemetry.MeetingSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Relay 03

- Flow: `merge`
- Handler: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Services.RelayService03`
- Validator: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Strategies.RelayStrategy03`
- Telemetry: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Telemetry.RelaySignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | RelayCoordinator |
| 2 | validate | RelayValidator |
| 3 | publish | RelayPublisher |

## Cursor 04

- Flow: `relay`
- Handler: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Services.CursorService04`
- Validator: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Strategies.CursorStrategy04`
- Telemetry: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Telemetry.CursorSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | relay | CursorCoordinator |
| 2 | validate | CursorValidator |
| 3 | publish | CursorPublisher |

## Presence 05

- Flow: `synchronize`
- Handler: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Services.PresenceService05`
- Validator: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Strategies.PresenceStrategy05`
- Telemetry: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Telemetry.PresenceSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synchronize | PresenceCoordinator |
| 2 | validate | PresenceValidator |
| 3 | publish | PresencePublisher |

## Channel 06

- Flow: `overlay`
- Handler: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Services.ChannelService06`
- Validator: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Strategies.ChannelStrategy06`
- Telemetry: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Telemetry.ChannelSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | overlay | ChannelCoordinator |
| 2 | validate | ChannelValidator |
| 3 | publish | ChannelPublisher |

## State 07

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Services.StateService07`
- Validator: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Strategies.StateStrategy07`
- Telemetry: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Telemetry.StateSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Meeting 08

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Services.MeetingService08`
- Validator: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Strategies.MeetingStrategy08`
- Telemetry: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Telemetry.MeetingSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Relay 09

- Flow: `merge`
- Handler: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Services.RelayService09`
- Validator: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Strategies.RelayStrategy09`
- Telemetry: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Telemetry.RelaySignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | RelayCoordinator |
| 2 | validate | RelayValidator |
| 3 | publish | RelayPublisher |

## Cursor 10

- Flow: `relay`
- Handler: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Services.CursorService10`
- Validator: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Strategies.CursorStrategy10`
- Telemetry: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Telemetry.CursorSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | relay | CursorCoordinator |
| 2 | validate | CursorValidator |
| 3 | publish | CursorPublisher |

## Presence 11

- Flow: `synchronize`
- Handler: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Services.PresenceService11`
- Validator: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Strategies.PresenceStrategy11`
- Telemetry: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Telemetry.PresenceSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synchronize | PresenceCoordinator |
| 2 | validate | PresenceValidator |
| 3 | publish | PresencePublisher |

## Channel 12

- Flow: `overlay`
- Handler: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Services.ChannelService12`
- Validator: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Strategies.ChannelStrategy12`
- Telemetry: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Telemetry.ChannelSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | overlay | ChannelCoordinator |
| 2 | validate | ChannelValidator |
| 3 | publish | ChannelPublisher |

## State 13

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Services.StateService13`
- Validator: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Strategies.StateStrategy13`
- Telemetry: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Telemetry.StateSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Meeting 14

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Services.MeetingService14`
- Validator: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Strategies.MeetingStrategy14`
- Telemetry: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Telemetry.MeetingSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Relay 15

- Flow: `merge`
- Handler: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Services.RelayService15`
- Validator: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Strategies.RelayStrategy15`
- Telemetry: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Telemetry.RelaySignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | RelayCoordinator |
| 2 | validate | RelayValidator |
| 3 | publish | RelayPublisher |

## Cursor 16

- Flow: `relay`
- Handler: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Services.CursorService16`
- Validator: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Strategies.CursorStrategy16`
- Telemetry: `SyntheticScale.RemoteCollab.Connector05OverlayPlugin.Telemetry.CursorSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | relay | CursorCoordinator |
| 2 | validate | CursorValidator |
| 3 | publish | CursorPublisher |

