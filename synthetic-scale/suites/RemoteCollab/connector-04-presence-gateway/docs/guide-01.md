# Connector 04 Presence Gateway

Connector 04 Presence Gateway handles session brokering, remote overlays, synchronized state, and collaboration flows flows centered on broker, channel, state.

## Broker 00

- Flow: `broker`
- Handler: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Services.BrokerService00`
- Validator: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Strategies.BrokerStrategy00`
- Telemetry: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Telemetry.BrokerSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broker | BrokerCoordinator |
| 2 | validate | BrokerValidator |
| 3 | publish | BrokerPublisher |

## Channel 01

- Flow: `overlay`
- Handler: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Services.ChannelService01`
- Validator: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Strategies.ChannelStrategy01`
- Telemetry: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Telemetry.ChannelSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | overlay | ChannelCoordinator |
| 2 | validate | ChannelValidator |
| 3 | publish | ChannelPublisher |

## State 02

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Services.StateService02`
- Validator: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Strategies.StateStrategy02`
- Telemetry: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Telemetry.StateSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Meeting 03

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Services.MeetingService03`
- Validator: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Strategies.MeetingStrategy03`
- Telemetry: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Telemetry.MeetingSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Relay 04

- Flow: `merge`
- Handler: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Services.RelayService04`
- Validator: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Strategies.RelayStrategy04`
- Telemetry: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Telemetry.RelaySignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | RelayCoordinator |
| 2 | validate | RelayValidator |
| 3 | publish | RelayPublisher |

## Cursor 05

- Flow: `relay`
- Handler: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Services.CursorService05`
- Validator: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Strategies.CursorStrategy05`
- Telemetry: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Telemetry.CursorSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | relay | CursorCoordinator |
| 2 | validate | CursorValidator |
| 3 | publish | CursorPublisher |

## Broker 06

- Flow: `broker`
- Handler: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Services.BrokerService06`
- Validator: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Strategies.BrokerStrategy06`
- Telemetry: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Telemetry.BrokerSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broker | BrokerCoordinator |
| 2 | validate | BrokerValidator |
| 3 | publish | BrokerPublisher |

## Channel 07

- Flow: `overlay`
- Handler: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Services.ChannelService07`
- Validator: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Strategies.ChannelStrategy07`
- Telemetry: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Telemetry.ChannelSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | overlay | ChannelCoordinator |
| 2 | validate | ChannelValidator |
| 3 | publish | ChannelPublisher |

## State 08

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Services.StateService08`
- Validator: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Strategies.StateStrategy08`
- Telemetry: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Telemetry.StateSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Meeting 09

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Services.MeetingService09`
- Validator: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Strategies.MeetingStrategy09`
- Telemetry: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Telemetry.MeetingSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Relay 10

- Flow: `merge`
- Handler: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Services.RelayService10`
- Validator: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Strategies.RelayStrategy10`
- Telemetry: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Telemetry.RelaySignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | RelayCoordinator |
| 2 | validate | RelayValidator |
| 3 | publish | RelayPublisher |

## Cursor 11

- Flow: `relay`
- Handler: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Services.CursorService11`
- Validator: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Strategies.CursorStrategy11`
- Telemetry: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Telemetry.CursorSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | relay | CursorCoordinator |
| 2 | validate | CursorValidator |
| 3 | publish | CursorPublisher |

## Broker 12

- Flow: `broker`
- Handler: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Services.BrokerService12`
- Validator: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Strategies.BrokerStrategy12`
- Telemetry: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Telemetry.BrokerSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broker | BrokerCoordinator |
| 2 | validate | BrokerValidator |
| 3 | publish | BrokerPublisher |

## Channel 13

- Flow: `overlay`
- Handler: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Services.ChannelService13`
- Validator: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Strategies.ChannelStrategy13`
- Telemetry: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Telemetry.ChannelSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | overlay | ChannelCoordinator |
| 2 | validate | ChannelValidator |
| 3 | publish | ChannelPublisher |

## State 14

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Services.StateService14`
- Validator: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Strategies.StateStrategy14`
- Telemetry: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Telemetry.StateSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Meeting 15

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Services.MeetingService15`
- Validator: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Strategies.MeetingStrategy15`
- Telemetry: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Telemetry.MeetingSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Relay 16

- Flow: `merge`
- Handler: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Services.RelayService16`
- Validator: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Strategies.RelayStrategy16`
- Telemetry: `SyntheticScale.RemoteCollab.Connector04PresenceGateway.Telemetry.RelaySignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | RelayCoordinator |
| 2 | validate | RelayValidator |
| 3 | publish | RelayPublisher |

