# Toolchain 04 Latency Toolkit

Toolchain 04 Latency Toolkit handles device telemetry, input routing, hardware experiments, and low-level drivers flows centered on sensor, bus, signal.

## Sensor 00

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Services.SensorService00`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Strategies.SensorStrategy00`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Telemetry.SensorSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 01

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Services.BusService01`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Strategies.BusStrategy01`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Telemetry.BusSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 02

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Services.SignalService02`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Strategies.SignalStrategy02`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Telemetry.SignalSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 03

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Services.CaptureService03`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Strategies.CaptureStrategy03`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Telemetry.CaptureSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 04

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Services.DriverService04`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Strategies.DriverStrategy04`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Telemetry.DriverSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Latency 05

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Services.LatencyService05`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Strategies.LatencyStrategy05`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Telemetry.LatencySignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LatencyCoordinator |
| 2 | validate | LatencyValidator |
| 3 | publish | LatencyPublisher |

## Sensor 06

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Services.SensorService06`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Strategies.SensorStrategy06`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Telemetry.SensorSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 07

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Services.BusService07`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Strategies.BusStrategy07`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Telemetry.BusSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 08

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Services.SignalService08`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Strategies.SignalStrategy08`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Telemetry.SignalSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 09

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Services.CaptureService09`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Strategies.CaptureStrategy09`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Telemetry.CaptureSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 10

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Services.DriverService10`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Strategies.DriverStrategy10`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Telemetry.DriverSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Latency 11

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Services.LatencyService11`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Strategies.LatencyStrategy11`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Telemetry.LatencySignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LatencyCoordinator |
| 2 | validate | LatencyValidator |
| 3 | publish | LatencyPublisher |

## Sensor 12

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Services.SensorService12`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Strategies.SensorStrategy12`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Telemetry.SensorSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 13

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Services.BusService13`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Strategies.BusStrategy13`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Telemetry.BusSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 14

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Services.SignalService14`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Strategies.SignalStrategy14`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Telemetry.SignalSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 15

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Services.CaptureService15`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Strategies.CaptureStrategy15`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Telemetry.CaptureSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 16

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Services.DriverService16`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Strategies.DriverStrategy16`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Telemetry.DriverSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Latency 17

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Services.LatencyService17`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Strategies.LatencyStrategy17`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Telemetry.LatencySignal17`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LatencyCoordinator |
| 2 | validate | LatencyValidator |
| 3 | publish | LatencyPublisher |

## Sensor 18

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Services.SensorService18`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Strategies.SensorStrategy18`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain04LatencyToolkit.Telemetry.SensorSignal18`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

