# Interactive 06 Probe Control

Interactive 06 Probe Control handles device telemetry, input routing, hardware experiments, and low-level drivers flows centered on signal, capture, driver.

## Signal 00

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Services.SignalService00`
- Validator: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Strategies.SignalStrategy00`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Telemetry.SignalSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 01

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Services.CaptureService01`
- Validator: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Strategies.CaptureStrategy01`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Telemetry.CaptureSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 02

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Services.DriverService02`
- Validator: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Strategies.DriverStrategy02`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Telemetry.DriverSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Latency 03

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Services.LatencyService03`
- Validator: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Strategies.LatencyStrategy03`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Telemetry.LatencySignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LatencyCoordinator |
| 2 | validate | LatencyValidator |
| 3 | publish | LatencyPublisher |

## Probe 04

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Services.ProbeService04`
- Validator: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Strategies.ProbeStrategy04`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Telemetry.ProbeSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ProbeCoordinator |
| 2 | validate | ProbeValidator |
| 3 | publish | ProbePublisher |

## Gesture 05

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Services.GestureService05`
- Validator: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Strategies.GestureStrategy05`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Telemetry.GestureSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | GestureCoordinator |
| 2 | validate | GestureValidator |
| 3 | publish | GesturePublisher |

## Signal 06

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Services.SignalService06`
- Validator: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Strategies.SignalStrategy06`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Telemetry.SignalSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 07

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Services.CaptureService07`
- Validator: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Strategies.CaptureStrategy07`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Telemetry.CaptureSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 08

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Services.DriverService08`
- Validator: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Strategies.DriverStrategy08`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Telemetry.DriverSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Latency 09

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Services.LatencyService09`
- Validator: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Strategies.LatencyStrategy09`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Telemetry.LatencySignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LatencyCoordinator |
| 2 | validate | LatencyValidator |
| 3 | publish | LatencyPublisher |

## Probe 10

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Services.ProbeService10`
- Validator: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Strategies.ProbeStrategy10`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Telemetry.ProbeSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ProbeCoordinator |
| 2 | validate | ProbeValidator |
| 3 | publish | ProbePublisher |

## Gesture 11

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Services.GestureService11`
- Validator: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Strategies.GestureStrategy11`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Telemetry.GestureSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | GestureCoordinator |
| 2 | validate | GestureValidator |
| 3 | publish | GesturePublisher |

## Signal 12

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Services.SignalService12`
- Validator: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Strategies.SignalStrategy12`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive06ProbeControl.Telemetry.SignalSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

