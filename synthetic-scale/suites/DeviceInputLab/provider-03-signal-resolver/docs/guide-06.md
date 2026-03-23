# Provider 03 Signal Resolver

Provider 03 Signal Resolver handles device telemetry, input routing, hardware experiments, and low-level drivers flows centered on controller, sensor, bus.

## Controller 00

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Services.ControllerService00`
- Validator: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Strategies.ControllerStrategy00`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Telemetry.ControllerSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 01

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Services.SensorService01`
- Validator: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Strategies.SensorStrategy01`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Telemetry.SensorSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 02

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Services.BusService02`
- Validator: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Strategies.BusStrategy02`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Telemetry.BusSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 03

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Services.SignalService03`
- Validator: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Strategies.SignalStrategy03`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Telemetry.SignalSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 04

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Services.CaptureService04`
- Validator: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Strategies.CaptureStrategy04`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Telemetry.CaptureSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 05

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Services.DriverService05`
- Validator: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Strategies.DriverStrategy05`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Telemetry.DriverSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Controller 06

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Services.ControllerService06`
- Validator: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Strategies.ControllerStrategy06`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Telemetry.ControllerSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 07

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Services.SensorService07`
- Validator: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Strategies.SensorStrategy07`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Telemetry.SensorSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 08

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Services.BusService08`
- Validator: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Strategies.BusStrategy08`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Telemetry.BusSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 09

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Services.SignalService09`
- Validator: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Strategies.SignalStrategy09`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Telemetry.SignalSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 10

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Services.CaptureService10`
- Validator: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Strategies.CaptureStrategy10`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Telemetry.CaptureSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 11

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Services.DriverService11`
- Validator: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Strategies.DriverStrategy11`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Telemetry.DriverSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Controller 12

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Services.ControllerService12`
- Validator: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Strategies.ControllerStrategy12`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Telemetry.ControllerSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 13

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Services.SensorService13`
- Validator: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Strategies.SensorStrategy13`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Telemetry.SensorSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 14

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Services.BusService14`
- Validator: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Strategies.BusStrategy14`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider03SignalResolver.Telemetry.BusSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

