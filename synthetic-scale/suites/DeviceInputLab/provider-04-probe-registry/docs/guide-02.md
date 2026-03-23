# Provider 04 Probe Registry

Provider 04 Probe Registry handles device telemetry, input routing, hardware experiments, and low-level drivers flows centered on sensor, bus, signal.

## Sensor 00

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Services.SensorService00`
- Validator: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Strategies.SensorStrategy00`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Telemetry.SensorSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 01

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Services.BusService01`
- Validator: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Strategies.BusStrategy01`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Telemetry.BusSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 02

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Services.SignalService02`
- Validator: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Strategies.SignalStrategy02`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Telemetry.SignalSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 03

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Services.CaptureService03`
- Validator: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Strategies.CaptureStrategy03`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Telemetry.CaptureSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 04

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Services.DriverService04`
- Validator: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Strategies.DriverStrategy04`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Telemetry.DriverSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Latency 05

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Services.LatencyService05`
- Validator: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Strategies.LatencyStrategy05`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Telemetry.LatencySignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LatencyCoordinator |
| 2 | validate | LatencyValidator |
| 3 | publish | LatencyPublisher |

## Sensor 06

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Services.SensorService06`
- Validator: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Strategies.SensorStrategy06`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Telemetry.SensorSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 07

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Services.BusService07`
- Validator: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Strategies.BusStrategy07`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Telemetry.BusSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 08

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Services.SignalService08`
- Validator: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Strategies.SignalStrategy08`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Telemetry.SignalSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 09

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Services.CaptureService09`
- Validator: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Strategies.CaptureStrategy09`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Telemetry.CaptureSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 10

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Services.DriverService10`
- Validator: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Strategies.DriverStrategy10`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Telemetry.DriverSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Latency 11

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Services.LatencyService11`
- Validator: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Strategies.LatencyStrategy11`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Telemetry.LatencySignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LatencyCoordinator |
| 2 | validate | LatencyValidator |
| 3 | publish | LatencyPublisher |

## Sensor 12

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Services.SensorService12`
- Validator: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Strategies.SensorStrategy12`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Telemetry.SensorSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 13

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Services.BusService13`
- Validator: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Strategies.BusStrategy13`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Telemetry.BusSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 14

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Services.SignalService14`
- Validator: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Strategies.SignalStrategy14`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider04ProbeRegistry.Telemetry.SignalSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

