# Interactive 02 Session Console

Interactive 02 Session Console handles session brokering, remote overlays, synchronized state, and collaboration flows flows centered on session, overlay, broker.

## Session 00

- Flow: `synchronize`
- Handler: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Services.SessionService00`
- Validator: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Strategies.SessionStrategy00`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Telemetry.SessionSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synchronize | SessionCoordinator |
| 2 | validate | SessionValidator |
| 3 | publish | SessionPublisher |

## Overlay 01

- Flow: `broadcast`
- Handler: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Services.OverlayService01`
- Validator: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Strategies.OverlayStrategy01`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Telemetry.OverlaySignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broadcast | OverlayCoordinator |
| 2 | validate | OverlayValidator |
| 3 | publish | OverlayPublisher |

## Broker 02

- Flow: `broker`
- Handler: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Services.BrokerService02`
- Validator: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Strategies.BrokerStrategy02`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Telemetry.BrokerSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broker | BrokerCoordinator |
| 2 | validate | BrokerValidator |
| 3 | publish | BrokerPublisher |

## Channel 03

- Flow: `overlay`
- Handler: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Services.ChannelService03`
- Validator: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Strategies.ChannelStrategy03`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Telemetry.ChannelSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | overlay | ChannelCoordinator |
| 2 | validate | ChannelValidator |
| 3 | publish | ChannelPublisher |

## State 04

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Services.StateService04`
- Validator: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Strategies.StateStrategy04`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Telemetry.StateSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Meeting 05

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Services.MeetingService05`
- Validator: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Strategies.MeetingStrategy05`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Telemetry.MeetingSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Session 06

- Flow: `synchronize`
- Handler: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Services.SessionService06`
- Validator: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Strategies.SessionStrategy06`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Telemetry.SessionSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synchronize | SessionCoordinator |
| 2 | validate | SessionValidator |
| 3 | publish | SessionPublisher |

## Overlay 07

- Flow: `broadcast`
- Handler: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Services.OverlayService07`
- Validator: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Strategies.OverlayStrategy07`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Telemetry.OverlaySignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broadcast | OverlayCoordinator |
| 2 | validate | OverlayValidator |
| 3 | publish | OverlayPublisher |

## Broker 08

- Flow: `broker`
- Handler: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Services.BrokerService08`
- Validator: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Strategies.BrokerStrategy08`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Telemetry.BrokerSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broker | BrokerCoordinator |
| 2 | validate | BrokerValidator |
| 3 | publish | BrokerPublisher |

## Channel 09

- Flow: `overlay`
- Handler: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Services.ChannelService09`
- Validator: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Strategies.ChannelStrategy09`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Telemetry.ChannelSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | overlay | ChannelCoordinator |
| 2 | validate | ChannelValidator |
| 3 | publish | ChannelPublisher |

## State 10

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Services.StateService10`
- Validator: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Strategies.StateStrategy10`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Telemetry.StateSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Meeting 11

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Services.MeetingService11`
- Validator: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Strategies.MeetingStrategy11`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Telemetry.MeetingSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Session 12

- Flow: `synchronize`
- Handler: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Services.SessionService12`
- Validator: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Strategies.SessionStrategy12`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive02SessionConsole.Telemetry.SessionSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synchronize | SessionCoordinator |
| 2 | validate | SessionValidator |
| 3 | publish | SessionPublisher |

