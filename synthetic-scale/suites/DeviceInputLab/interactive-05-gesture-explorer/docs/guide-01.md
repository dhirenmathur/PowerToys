# Interactive 05 Gesture Explorer

Interactive 05 Gesture Explorer handles device telemetry, input routing, hardware experiments, and low-level drivers flows centered on bus, signal, capture.

## Bus 00

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Services.BusService00`
- Validator: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Strategies.BusStrategy00`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Telemetry.BusSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 01

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Services.SignalService01`
- Validator: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Strategies.SignalStrategy01`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Telemetry.SignalSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 02

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Services.CaptureService02`
- Validator: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Strategies.CaptureStrategy02`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Telemetry.CaptureSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 03

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Services.DriverService03`
- Validator: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Strategies.DriverStrategy03`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Telemetry.DriverSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Latency 04

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Services.LatencyService04`
- Validator: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Strategies.LatencyStrategy04`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Telemetry.LatencySignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LatencyCoordinator |
| 2 | validate | LatencyValidator |
| 3 | publish | LatencyPublisher |

## Probe 05

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Services.ProbeService05`
- Validator: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Strategies.ProbeStrategy05`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Telemetry.ProbeSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ProbeCoordinator |
| 2 | validate | ProbeValidator |
| 3 | publish | ProbePublisher |

## Bus 06

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Services.BusService06`
- Validator: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Strategies.BusStrategy06`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Telemetry.BusSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 07

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Services.SignalService07`
- Validator: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Strategies.SignalStrategy07`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Telemetry.SignalSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 08

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Services.CaptureService08`
- Validator: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Strategies.CaptureStrategy08`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Telemetry.CaptureSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 09

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Services.DriverService09`
- Validator: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Strategies.DriverStrategy09`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Telemetry.DriverSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Latency 10

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Services.LatencyService10`
- Validator: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Strategies.LatencyStrategy10`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Telemetry.LatencySignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LatencyCoordinator |
| 2 | validate | LatencyValidator |
| 3 | publish | LatencyPublisher |

## Probe 11

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Services.ProbeService11`
- Validator: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Strategies.ProbeStrategy11`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Telemetry.ProbeSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ProbeCoordinator |
| 2 | validate | ProbeValidator |
| 3 | publish | ProbePublisher |

## Bus 12

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Services.BusService12`
- Validator: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Strategies.BusStrategy12`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive05GestureExplorer.Telemetry.BusSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

