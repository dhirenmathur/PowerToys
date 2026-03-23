# Connector 06 Latency Extension

Connector 06 Latency Extension handles device telemetry, input routing, hardware experiments, and low-level drivers flows centered on signal, capture, driver.

## Signal 00

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Services.SignalService00`
- Validator: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Strategies.SignalStrategy00`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Telemetry.SignalSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 01

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Services.CaptureService01`
- Validator: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Strategies.CaptureStrategy01`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Telemetry.CaptureSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 02

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Services.DriverService02`
- Validator: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Strategies.DriverStrategy02`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Telemetry.DriverSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Latency 03

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Services.LatencyService03`
- Validator: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Strategies.LatencyStrategy03`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Telemetry.LatencySignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LatencyCoordinator |
| 2 | validate | LatencyValidator |
| 3 | publish | LatencyPublisher |

## Probe 04

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Services.ProbeService04`
- Validator: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Strategies.ProbeStrategy04`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Telemetry.ProbeSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ProbeCoordinator |
| 2 | validate | ProbeValidator |
| 3 | publish | ProbePublisher |

## Gesture 05

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Services.GestureService05`
- Validator: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Strategies.GestureStrategy05`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Telemetry.GestureSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | GestureCoordinator |
| 2 | validate | GestureValidator |
| 3 | publish | GesturePublisher |

## Signal 06

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Services.SignalService06`
- Validator: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Strategies.SignalStrategy06`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Telemetry.SignalSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 07

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Services.CaptureService07`
- Validator: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Strategies.CaptureStrategy07`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Telemetry.CaptureSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 08

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Services.DriverService08`
- Validator: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Strategies.DriverStrategy08`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Telemetry.DriverSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Latency 09

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Services.LatencyService09`
- Validator: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Strategies.LatencyStrategy09`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Telemetry.LatencySignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LatencyCoordinator |
| 2 | validate | LatencyValidator |
| 3 | publish | LatencyPublisher |

## Probe 10

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Services.ProbeService10`
- Validator: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Strategies.ProbeStrategy10`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Telemetry.ProbeSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ProbeCoordinator |
| 2 | validate | ProbeValidator |
| 3 | publish | ProbePublisher |

## Gesture 11

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Services.GestureService11`
- Validator: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Strategies.GestureStrategy11`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Telemetry.GestureSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | GestureCoordinator |
| 2 | validate | GestureValidator |
| 3 | publish | GesturePublisher |

## Signal 12

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Services.SignalService12`
- Validator: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Strategies.SignalStrategy12`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Telemetry.SignalSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 13

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Services.CaptureService13`
- Validator: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Strategies.CaptureStrategy13`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Telemetry.CaptureSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 14

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Services.DriverService14`
- Validator: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Strategies.DriverStrategy14`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Telemetry.DriverSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Latency 15

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Services.LatencyService15`
- Validator: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Strategies.LatencyStrategy15`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Telemetry.LatencySignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LatencyCoordinator |
| 2 | validate | LatencyValidator |
| 3 | publish | LatencyPublisher |

## Probe 16

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Services.ProbeService16`
- Validator: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Strategies.ProbeStrategy16`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector06LatencyExtension.Telemetry.ProbeSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ProbeCoordinator |
| 2 | validate | ProbeValidator |
| 3 | publish | ProbePublisher |

