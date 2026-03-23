# Interactive 04 Latency Dashboard

Interactive 04 Latency Dashboard handles device telemetry, input routing, hardware experiments, and low-level drivers flows centered on sensor, bus, signal.

## Sensor 00

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Services.SensorService00`
- Validator: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Strategies.SensorStrategy00`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Telemetry.SensorSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 01

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Services.BusService01`
- Validator: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Strategies.BusStrategy01`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Telemetry.BusSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 02

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Services.SignalService02`
- Validator: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Strategies.SignalStrategy02`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Telemetry.SignalSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 03

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Services.CaptureService03`
- Validator: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Strategies.CaptureStrategy03`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Telemetry.CaptureSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 04

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Services.DriverService04`
- Validator: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Strategies.DriverStrategy04`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Telemetry.DriverSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Latency 05

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Services.LatencyService05`
- Validator: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Strategies.LatencyStrategy05`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Telemetry.LatencySignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LatencyCoordinator |
| 2 | validate | LatencyValidator |
| 3 | publish | LatencyPublisher |

## Sensor 06

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Services.SensorService06`
- Validator: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Strategies.SensorStrategy06`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Telemetry.SensorSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 07

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Services.BusService07`
- Validator: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Strategies.BusStrategy07`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Telemetry.BusSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 08

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Services.SignalService08`
- Validator: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Strategies.SignalStrategy08`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Telemetry.SignalSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 09

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Services.CaptureService09`
- Validator: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Strategies.CaptureStrategy09`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Telemetry.CaptureSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 10

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Services.DriverService10`
- Validator: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Strategies.DriverStrategy10`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Telemetry.DriverSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Latency 11

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Services.LatencyService11`
- Validator: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Strategies.LatencyStrategy11`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Telemetry.LatencySignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LatencyCoordinator |
| 2 | validate | LatencyValidator |
| 3 | publish | LatencyPublisher |

## Sensor 12

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Services.SensorService12`
- Validator: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Strategies.SensorStrategy12`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive04LatencyDashboard.Telemetry.SensorSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

