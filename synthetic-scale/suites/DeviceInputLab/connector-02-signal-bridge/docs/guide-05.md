# Connector 02 Signal Bridge

Connector 02 Signal Bridge handles device telemetry, input routing, hardware experiments, and low-level drivers flows centered on input, controller, sensor.

## Input 00

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Services.InputService00`
- Validator: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Strategies.InputStrategy00`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Telemetry.InputSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | InputCoordinator |
| 2 | validate | InputValidator |
| 3 | publish | InputPublisher |

## Controller 01

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Services.ControllerService01`
- Validator: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Strategies.ControllerStrategy01`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Telemetry.ControllerSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 02

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Services.SensorService02`
- Validator: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Strategies.SensorStrategy02`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Telemetry.SensorSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 03

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Services.BusService03`
- Validator: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Strategies.BusStrategy03`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Telemetry.BusSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 04

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Services.SignalService04`
- Validator: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Strategies.SignalStrategy04`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Telemetry.SignalSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 05

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Services.CaptureService05`
- Validator: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Strategies.CaptureStrategy05`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Telemetry.CaptureSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Input 06

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Services.InputService06`
- Validator: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Strategies.InputStrategy06`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Telemetry.InputSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | InputCoordinator |
| 2 | validate | InputValidator |
| 3 | publish | InputPublisher |

## Controller 07

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Services.ControllerService07`
- Validator: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Strategies.ControllerStrategy07`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Telemetry.ControllerSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 08

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Services.SensorService08`
- Validator: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Strategies.SensorStrategy08`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Telemetry.SensorSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 09

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Services.BusService09`
- Validator: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Strategies.BusStrategy09`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Telemetry.BusSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 10

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Services.SignalService10`
- Validator: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Strategies.SignalStrategy10`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Telemetry.SignalSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 11

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Services.CaptureService11`
- Validator: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Strategies.CaptureStrategy11`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Telemetry.CaptureSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Input 12

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Services.InputService12`
- Validator: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Strategies.InputStrategy12`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Telemetry.InputSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | InputCoordinator |
| 2 | validate | InputValidator |
| 3 | publish | InputPublisher |

## Controller 13

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Services.ControllerService13`
- Validator: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Strategies.ControllerStrategy13`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Telemetry.ControllerSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 14

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Services.SensorService14`
- Validator: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Strategies.SensorStrategy14`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Telemetry.SensorSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 15

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Services.BusService15`
- Validator: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Strategies.BusStrategy15`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Telemetry.BusSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 16

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Services.SignalService16`
- Validator: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Strategies.SignalStrategy16`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector02SignalBridge.Telemetry.SignalSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

