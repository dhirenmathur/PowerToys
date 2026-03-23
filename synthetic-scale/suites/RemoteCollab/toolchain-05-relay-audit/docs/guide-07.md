# Toolchain 05 Relay Audit

Toolchain 05 Relay Audit handles session brokering, remote overlays, synchronized state, and collaboration flows flows centered on channel, state, meeting.

## Channel 00

- Flow: `overlay`
- Handler: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Services.ChannelService00`
- Validator: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Strategies.ChannelStrategy00`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Telemetry.ChannelSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | overlay | ChannelCoordinator |
| 2 | validate | ChannelValidator |
| 3 | publish | ChannelPublisher |

## State 01

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Services.StateService01`
- Validator: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Strategies.StateStrategy01`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Telemetry.StateSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Meeting 02

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Services.MeetingService02`
- Validator: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Strategies.MeetingStrategy02`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Telemetry.MeetingSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Relay 03

- Flow: `merge`
- Handler: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Services.RelayService03`
- Validator: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Strategies.RelayStrategy03`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Telemetry.RelaySignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | RelayCoordinator |
| 2 | validate | RelayValidator |
| 3 | publish | RelayPublisher |

## Cursor 04

- Flow: `relay`
- Handler: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Services.CursorService04`
- Validator: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Strategies.CursorStrategy04`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Telemetry.CursorSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | relay | CursorCoordinator |
| 2 | validate | CursorValidator |
| 3 | publish | CursorPublisher |

## Presence 05

- Flow: `synchronize`
- Handler: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Services.PresenceService05`
- Validator: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Strategies.PresenceStrategy05`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Telemetry.PresenceSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synchronize | PresenceCoordinator |
| 2 | validate | PresenceValidator |
| 3 | publish | PresencePublisher |

## Channel 06

- Flow: `overlay`
- Handler: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Services.ChannelService06`
- Validator: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Strategies.ChannelStrategy06`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Telemetry.ChannelSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | overlay | ChannelCoordinator |
| 2 | validate | ChannelValidator |
| 3 | publish | ChannelPublisher |

## State 07

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Services.StateService07`
- Validator: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Strategies.StateStrategy07`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Telemetry.StateSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Meeting 08

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Services.MeetingService08`
- Validator: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Strategies.MeetingStrategy08`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Telemetry.MeetingSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Relay 09

- Flow: `merge`
- Handler: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Services.RelayService09`
- Validator: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Strategies.RelayStrategy09`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Telemetry.RelaySignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | RelayCoordinator |
| 2 | validate | RelayValidator |
| 3 | publish | RelayPublisher |

## Cursor 10

- Flow: `relay`
- Handler: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Services.CursorService10`
- Validator: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Strategies.CursorStrategy10`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Telemetry.CursorSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | relay | CursorCoordinator |
| 2 | validate | CursorValidator |
| 3 | publish | CursorPublisher |

## Presence 11

- Flow: `synchronize`
- Handler: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Services.PresenceService11`
- Validator: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Strategies.PresenceStrategy11`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Telemetry.PresenceSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synchronize | PresenceCoordinator |
| 2 | validate | PresenceValidator |
| 3 | publish | PresencePublisher |

## Channel 12

- Flow: `overlay`
- Handler: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Services.ChannelService12`
- Validator: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Strategies.ChannelStrategy12`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Telemetry.ChannelSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | overlay | ChannelCoordinator |
| 2 | validate | ChannelValidator |
| 3 | publish | ChannelPublisher |

## State 13

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Services.StateService13`
- Validator: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Strategies.StateStrategy13`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Telemetry.StateSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Meeting 14

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Services.MeetingService14`
- Validator: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Strategies.MeetingStrategy14`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Telemetry.MeetingSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Relay 15

- Flow: `merge`
- Handler: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Services.RelayService15`
- Validator: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Strategies.RelayStrategy15`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Telemetry.RelaySignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | RelayCoordinator |
| 2 | validate | RelayValidator |
| 3 | publish | RelayPublisher |

## Cursor 16

- Flow: `relay`
- Handler: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Services.CursorService16`
- Validator: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Strategies.CursorStrategy16`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Telemetry.CursorSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | relay | CursorCoordinator |
| 2 | validate | CursorValidator |
| 3 | publish | CursorPublisher |

## Presence 17

- Flow: `synchronize`
- Handler: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Services.PresenceService17`
- Validator: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Strategies.PresenceStrategy17`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Telemetry.PresenceSignal17`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synchronize | PresenceCoordinator |
| 2 | validate | PresenceValidator |
| 3 | publish | PresencePublisher |

## Channel 18

- Flow: `overlay`
- Handler: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Services.ChannelService18`
- Validator: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Strategies.ChannelStrategy18`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain05RelayAudit.Telemetry.ChannelSignal18`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | overlay | ChannelCoordinator |
| 2 | validate | ChannelValidator |
| 3 | publish | ChannelPublisher |

