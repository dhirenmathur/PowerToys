# Interactive 03 Overlay Board

Interactive 03 Overlay Board handles session brokering, remote overlays, synchronized state, and collaboration flows flows centered on overlay, broker, channel.

## Overlay 00

- Flow: `broadcast`
- Handler: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Services.OverlayService00`
- Validator: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Strategies.OverlayStrategy00`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Telemetry.OverlaySignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broadcast | OverlayCoordinator |
| 2 | validate | OverlayValidator |
| 3 | publish | OverlayPublisher |

## Broker 01

- Flow: `broker`
- Handler: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Services.BrokerService01`
- Validator: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Strategies.BrokerStrategy01`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Telemetry.BrokerSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broker | BrokerCoordinator |
| 2 | validate | BrokerValidator |
| 3 | publish | BrokerPublisher |

## Channel 02

- Flow: `overlay`
- Handler: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Services.ChannelService02`
- Validator: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Strategies.ChannelStrategy02`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Telemetry.ChannelSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | overlay | ChannelCoordinator |
| 2 | validate | ChannelValidator |
| 3 | publish | ChannelPublisher |

## State 03

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Services.StateService03`
- Validator: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Strategies.StateStrategy03`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Telemetry.StateSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Meeting 04

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Services.MeetingService04`
- Validator: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Strategies.MeetingStrategy04`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Telemetry.MeetingSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Relay 05

- Flow: `merge`
- Handler: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Services.RelayService05`
- Validator: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Strategies.RelayStrategy05`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Telemetry.RelaySignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | RelayCoordinator |
| 2 | validate | RelayValidator |
| 3 | publish | RelayPublisher |

## Overlay 06

- Flow: `broadcast`
- Handler: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Services.OverlayService06`
- Validator: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Strategies.OverlayStrategy06`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Telemetry.OverlaySignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broadcast | OverlayCoordinator |
| 2 | validate | OverlayValidator |
| 3 | publish | OverlayPublisher |

## Broker 07

- Flow: `broker`
- Handler: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Services.BrokerService07`
- Validator: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Strategies.BrokerStrategy07`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Telemetry.BrokerSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broker | BrokerCoordinator |
| 2 | validate | BrokerValidator |
| 3 | publish | BrokerPublisher |

## Channel 08

- Flow: `overlay`
- Handler: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Services.ChannelService08`
- Validator: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Strategies.ChannelStrategy08`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Telemetry.ChannelSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | overlay | ChannelCoordinator |
| 2 | validate | ChannelValidator |
| 3 | publish | ChannelPublisher |

## State 09

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Services.StateService09`
- Validator: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Strategies.StateStrategy09`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Telemetry.StateSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Meeting 10

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Services.MeetingService10`
- Validator: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Strategies.MeetingStrategy10`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Telemetry.MeetingSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Relay 11

- Flow: `merge`
- Handler: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Services.RelayService11`
- Validator: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Strategies.RelayStrategy11`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Telemetry.RelaySignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | RelayCoordinator |
| 2 | validate | RelayValidator |
| 3 | publish | RelayPublisher |

## Overlay 12

- Flow: `broadcast`
- Handler: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Services.OverlayService12`
- Validator: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Strategies.OverlayStrategy12`
- Telemetry: `SyntheticScale.RemoteCollab.Interactive03OverlayBoard.Telemetry.OverlaySignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broadcast | OverlayCoordinator |
| 2 | validate | OverlayValidator |
| 3 | publish | OverlayPublisher |

