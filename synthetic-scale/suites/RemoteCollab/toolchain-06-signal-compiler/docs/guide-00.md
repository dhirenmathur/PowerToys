# Toolchain 06 Signal Compiler

Toolchain 06 Signal Compiler handles session brokering, remote overlays, synchronized state, and collaboration flows flows centered on state, meeting, relay.

## State 00

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Services.StateService00`
- Validator: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Strategies.StateStrategy00`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Telemetry.StateSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Meeting 01

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Services.MeetingService01`
- Validator: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Strategies.MeetingStrategy01`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Telemetry.MeetingSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Relay 02

- Flow: `merge`
- Handler: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Services.RelayService02`
- Validator: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Strategies.RelayStrategy02`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Telemetry.RelaySignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | RelayCoordinator |
| 2 | validate | RelayValidator |
| 3 | publish | RelayPublisher |

## Cursor 03

- Flow: `relay`
- Handler: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Services.CursorService03`
- Validator: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Strategies.CursorStrategy03`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Telemetry.CursorSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | relay | CursorCoordinator |
| 2 | validate | CursorValidator |
| 3 | publish | CursorPublisher |

## Presence 04

- Flow: `synchronize`
- Handler: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Services.PresenceService04`
- Validator: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Strategies.PresenceStrategy04`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Telemetry.PresenceSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synchronize | PresenceCoordinator |
| 2 | validate | PresenceValidator |
| 3 | publish | PresencePublisher |

## Device 05

- Flow: `broadcast`
- Handler: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Services.DeviceService05`
- Validator: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Strategies.DeviceStrategy05`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Telemetry.DeviceSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broadcast | DeviceCoordinator |
| 2 | validate | DeviceValidator |
| 3 | publish | DevicePublisher |

## State 06

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Services.StateService06`
- Validator: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Strategies.StateStrategy06`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Telemetry.StateSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Meeting 07

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Services.MeetingService07`
- Validator: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Strategies.MeetingStrategy07`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Telemetry.MeetingSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Relay 08

- Flow: `merge`
- Handler: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Services.RelayService08`
- Validator: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Strategies.RelayStrategy08`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Telemetry.RelaySignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | RelayCoordinator |
| 2 | validate | RelayValidator |
| 3 | publish | RelayPublisher |

## Cursor 09

- Flow: `relay`
- Handler: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Services.CursorService09`
- Validator: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Strategies.CursorStrategy09`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Telemetry.CursorSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | relay | CursorCoordinator |
| 2 | validate | CursorValidator |
| 3 | publish | CursorPublisher |

## Presence 10

- Flow: `synchronize`
- Handler: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Services.PresenceService10`
- Validator: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Strategies.PresenceStrategy10`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Telemetry.PresenceSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synchronize | PresenceCoordinator |
| 2 | validate | PresenceValidator |
| 3 | publish | PresencePublisher |

## Device 11

- Flow: `broadcast`
- Handler: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Services.DeviceService11`
- Validator: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Strategies.DeviceStrategy11`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Telemetry.DeviceSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broadcast | DeviceCoordinator |
| 2 | validate | DeviceValidator |
| 3 | publish | DevicePublisher |

## State 12

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Services.StateService12`
- Validator: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Strategies.StateStrategy12`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Telemetry.StateSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Meeting 13

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Services.MeetingService13`
- Validator: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Strategies.MeetingStrategy13`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Telemetry.MeetingSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Relay 14

- Flow: `merge`
- Handler: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Services.RelayService14`
- Validator: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Strategies.RelayStrategy14`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Telemetry.RelaySignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | RelayCoordinator |
| 2 | validate | RelayValidator |
| 3 | publish | RelayPublisher |

## Cursor 15

- Flow: `relay`
- Handler: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Services.CursorService15`
- Validator: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Strategies.CursorStrategy15`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Telemetry.CursorSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | relay | CursorCoordinator |
| 2 | validate | CursorValidator |
| 3 | publish | CursorPublisher |

## Presence 16

- Flow: `synchronize`
- Handler: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Services.PresenceService16`
- Validator: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Strategies.PresenceStrategy16`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Telemetry.PresenceSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synchronize | PresenceCoordinator |
| 2 | validate | PresenceValidator |
| 3 | publish | PresencePublisher |

## Device 17

- Flow: `broadcast`
- Handler: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Services.DeviceService17`
- Validator: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Strategies.DeviceStrategy17`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Telemetry.DeviceSignal17`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broadcast | DeviceCoordinator |
| 2 | validate | DeviceValidator |
| 3 | publish | DevicePublisher |

## State 18

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Services.StateService18`
- Validator: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Strategies.StateStrategy18`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain06SignalCompiler.Telemetry.StateSignal18`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

