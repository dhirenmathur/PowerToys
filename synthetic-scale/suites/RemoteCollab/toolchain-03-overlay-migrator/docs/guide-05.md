# Toolchain 03 Overlay Migrator

Toolchain 03 Overlay Migrator handles session brokering, remote overlays, synchronized state, and collaboration flows flows centered on overlay, broker, channel.

## Overlay 00

- Flow: `broadcast`
- Handler: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Services.OverlayService00`
- Validator: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Strategies.OverlayStrategy00`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Telemetry.OverlaySignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broadcast | OverlayCoordinator |
| 2 | validate | OverlayValidator |
| 3 | publish | OverlayPublisher |

## Broker 01

- Flow: `broker`
- Handler: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Services.BrokerService01`
- Validator: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Strategies.BrokerStrategy01`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Telemetry.BrokerSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broker | BrokerCoordinator |
| 2 | validate | BrokerValidator |
| 3 | publish | BrokerPublisher |

## Channel 02

- Flow: `overlay`
- Handler: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Services.ChannelService02`
- Validator: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Strategies.ChannelStrategy02`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Telemetry.ChannelSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | overlay | ChannelCoordinator |
| 2 | validate | ChannelValidator |
| 3 | publish | ChannelPublisher |

## State 03

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Services.StateService03`
- Validator: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Strategies.StateStrategy03`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Telemetry.StateSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Meeting 04

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Services.MeetingService04`
- Validator: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Strategies.MeetingStrategy04`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Telemetry.MeetingSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Relay 05

- Flow: `merge`
- Handler: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Services.RelayService05`
- Validator: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Strategies.RelayStrategy05`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Telemetry.RelaySignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | RelayCoordinator |
| 2 | validate | RelayValidator |
| 3 | publish | RelayPublisher |

## Overlay 06

- Flow: `broadcast`
- Handler: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Services.OverlayService06`
- Validator: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Strategies.OverlayStrategy06`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Telemetry.OverlaySignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broadcast | OverlayCoordinator |
| 2 | validate | OverlayValidator |
| 3 | publish | OverlayPublisher |

## Broker 07

- Flow: `broker`
- Handler: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Services.BrokerService07`
- Validator: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Strategies.BrokerStrategy07`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Telemetry.BrokerSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broker | BrokerCoordinator |
| 2 | validate | BrokerValidator |
| 3 | publish | BrokerPublisher |

## Channel 08

- Flow: `overlay`
- Handler: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Services.ChannelService08`
- Validator: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Strategies.ChannelStrategy08`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Telemetry.ChannelSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | overlay | ChannelCoordinator |
| 2 | validate | ChannelValidator |
| 3 | publish | ChannelPublisher |

## State 09

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Services.StateService09`
- Validator: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Strategies.StateStrategy09`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Telemetry.StateSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Meeting 10

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Services.MeetingService10`
- Validator: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Strategies.MeetingStrategy10`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Telemetry.MeetingSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Relay 11

- Flow: `merge`
- Handler: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Services.RelayService11`
- Validator: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Strategies.RelayStrategy11`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Telemetry.RelaySignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | RelayCoordinator |
| 2 | validate | RelayValidator |
| 3 | publish | RelayPublisher |

## Overlay 12

- Flow: `broadcast`
- Handler: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Services.OverlayService12`
- Validator: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Strategies.OverlayStrategy12`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Telemetry.OverlaySignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broadcast | OverlayCoordinator |
| 2 | validate | OverlayValidator |
| 3 | publish | OverlayPublisher |

## Broker 13

- Flow: `broker`
- Handler: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Services.BrokerService13`
- Validator: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Strategies.BrokerStrategy13`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Telemetry.BrokerSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broker | BrokerCoordinator |
| 2 | validate | BrokerValidator |
| 3 | publish | BrokerPublisher |

## Channel 14

- Flow: `overlay`
- Handler: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Services.ChannelService14`
- Validator: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Strategies.ChannelStrategy14`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Telemetry.ChannelSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | overlay | ChannelCoordinator |
| 2 | validate | ChannelValidator |
| 3 | publish | ChannelPublisher |

## State 15

- Flow: `capture`
- Handler: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Services.StateService15`
- Validator: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Strategies.StateStrategy15`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Telemetry.StateSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | StateCoordinator |
| 2 | validate | StateValidator |
| 3 | publish | StatePublisher |

## Meeting 16

- Flow: `handoff`
- Handler: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Services.MeetingService16`
- Validator: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Strategies.MeetingStrategy16`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Telemetry.MeetingSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | handoff | MeetingCoordinator |
| 2 | validate | MeetingValidator |
| 3 | publish | MeetingPublisher |

## Relay 17

- Flow: `merge`
- Handler: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Services.RelayService17`
- Validator: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Strategies.RelayStrategy17`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Telemetry.RelaySignal17`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | RelayCoordinator |
| 2 | validate | RelayValidator |
| 3 | publish | RelayPublisher |

## Overlay 18

- Flow: `broadcast`
- Handler: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Services.OverlayService18`
- Validator: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Strategies.OverlayStrategy18`
- Telemetry: `SyntheticScale.RemoteCollab.Toolchain03OverlayMigrator.Telemetry.OverlaySignal18`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | broadcast | OverlayCoordinator |
| 2 | validate | OverlayValidator |
| 3 | publish | OverlayPublisher |

