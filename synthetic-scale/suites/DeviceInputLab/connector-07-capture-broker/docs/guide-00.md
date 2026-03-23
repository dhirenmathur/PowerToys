# Connector 07 Capture Broker

Connector 07 Capture Broker handles device telemetry, input routing, hardware experiments, and low-level drivers flows centered on capture, driver, latency.

## Capture 00

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Services.CaptureService00`
- Validator: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Strategies.CaptureStrategy00`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Telemetry.CaptureSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 01

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Services.DriverService01`
- Validator: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Strategies.DriverStrategy01`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Telemetry.DriverSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Latency 02

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Services.LatencyService02`
- Validator: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Strategies.LatencyStrategy02`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Telemetry.LatencySignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LatencyCoordinator |
| 2 | validate | LatencyValidator |
| 3 | publish | LatencyPublisher |

## Probe 03

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Services.ProbeService03`
- Validator: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Strategies.ProbeStrategy03`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Telemetry.ProbeSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ProbeCoordinator |
| 2 | validate | ProbeValidator |
| 3 | publish | ProbePublisher |

## Gesture 04

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Services.GestureService04`
- Validator: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Strategies.GestureStrategy04`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Telemetry.GestureSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | GestureCoordinator |
| 2 | validate | GestureValidator |
| 3 | publish | GesturePublisher |

## Sequence 05

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Services.SequenceService05`
- Validator: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Strategies.SequenceStrategy05`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Telemetry.SequenceSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SequenceCoordinator |
| 2 | validate | SequenceValidator |
| 3 | publish | SequencePublisher |

## Capture 06

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Services.CaptureService06`
- Validator: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Strategies.CaptureStrategy06`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Telemetry.CaptureSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 07

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Services.DriverService07`
- Validator: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Strategies.DriverStrategy07`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Telemetry.DriverSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Latency 08

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Services.LatencyService08`
- Validator: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Strategies.LatencyStrategy08`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Telemetry.LatencySignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LatencyCoordinator |
| 2 | validate | LatencyValidator |
| 3 | publish | LatencyPublisher |

## Probe 09

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Services.ProbeService09`
- Validator: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Strategies.ProbeStrategy09`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Telemetry.ProbeSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ProbeCoordinator |
| 2 | validate | ProbeValidator |
| 3 | publish | ProbePublisher |

## Gesture 10

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Services.GestureService10`
- Validator: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Strategies.GestureStrategy10`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Telemetry.GestureSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | GestureCoordinator |
| 2 | validate | GestureValidator |
| 3 | publish | GesturePublisher |

## Sequence 11

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Services.SequenceService11`
- Validator: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Strategies.SequenceStrategy11`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Telemetry.SequenceSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SequenceCoordinator |
| 2 | validate | SequenceValidator |
| 3 | publish | SequencePublisher |

## Capture 12

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Services.CaptureService12`
- Validator: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Strategies.CaptureStrategy12`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Telemetry.CaptureSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 13

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Services.DriverService13`
- Validator: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Strategies.DriverStrategy13`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Telemetry.DriverSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Latency 14

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Services.LatencyService14`
- Validator: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Strategies.LatencyStrategy14`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Telemetry.LatencySignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LatencyCoordinator |
| 2 | validate | LatencyValidator |
| 3 | publish | LatencyPublisher |

## Probe 15

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Services.ProbeService15`
- Validator: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Strategies.ProbeStrategy15`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Telemetry.ProbeSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ProbeCoordinator |
| 2 | validate | ProbeValidator |
| 3 | publish | ProbePublisher |

## Gesture 16

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Services.GestureService16`
- Validator: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Strategies.GestureStrategy16`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector07CaptureBroker.Telemetry.GestureSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | GestureCoordinator |
| 2 | validate | GestureValidator |
| 3 | publish | GesturePublisher |

