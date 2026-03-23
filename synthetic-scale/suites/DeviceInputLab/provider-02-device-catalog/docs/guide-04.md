# Provider 02 Device Catalog

Provider 02 Device Catalog handles device telemetry, input routing, hardware experiments, and low-level drivers flows centered on input, controller, sensor.

## Input 00

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Services.InputService00`
- Validator: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Strategies.InputStrategy00`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Telemetry.InputSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | InputCoordinator |
| 2 | validate | InputValidator |
| 3 | publish | InputPublisher |

## Controller 01

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Services.ControllerService01`
- Validator: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Strategies.ControllerStrategy01`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Telemetry.ControllerSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 02

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Services.SensorService02`
- Validator: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Strategies.SensorStrategy02`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Telemetry.SensorSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 03

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Services.BusService03`
- Validator: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Strategies.BusStrategy03`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Telemetry.BusSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 04

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Services.SignalService04`
- Validator: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Strategies.SignalStrategy04`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Telemetry.SignalSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 05

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Services.CaptureService05`
- Validator: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Strategies.CaptureStrategy05`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Telemetry.CaptureSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Input 06

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Services.InputService06`
- Validator: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Strategies.InputStrategy06`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Telemetry.InputSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | InputCoordinator |
| 2 | validate | InputValidator |
| 3 | publish | InputPublisher |

## Controller 07

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Services.ControllerService07`
- Validator: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Strategies.ControllerStrategy07`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Telemetry.ControllerSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 08

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Services.SensorService08`
- Validator: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Strategies.SensorStrategy08`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Telemetry.SensorSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 09

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Services.BusService09`
- Validator: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Strategies.BusStrategy09`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Telemetry.BusSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 10

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Services.SignalService10`
- Validator: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Strategies.SignalStrategy10`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Telemetry.SignalSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 11

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Services.CaptureService11`
- Validator: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Strategies.CaptureStrategy11`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Telemetry.CaptureSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Input 12

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Services.InputService12`
- Validator: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Strategies.InputStrategy12`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Telemetry.InputSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | InputCoordinator |
| 2 | validate | InputValidator |
| 3 | publish | InputPublisher |

## Controller 13

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Services.ControllerService13`
- Validator: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Strategies.ControllerStrategy13`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Telemetry.ControllerSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 14

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Services.SensorService14`
- Validator: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Strategies.SensorStrategy14`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider02DeviceCatalog.Telemetry.SensorSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

