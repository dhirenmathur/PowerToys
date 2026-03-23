# Connector 03 Driver Connector

Connector 03 Driver Connector handles device telemetry, input routing, hardware experiments, and low-level drivers flows centered on controller, sensor, bus.

## Controller 00

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Services.ControllerService00`
- Validator: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Strategies.ControllerStrategy00`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Telemetry.ControllerSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 01

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Services.SensorService01`
- Validator: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Strategies.SensorStrategy01`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Telemetry.SensorSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 02

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Services.BusService02`
- Validator: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Strategies.BusStrategy02`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Telemetry.BusSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 03

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Services.SignalService03`
- Validator: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Strategies.SignalStrategy03`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Telemetry.SignalSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 04

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Services.CaptureService04`
- Validator: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Strategies.CaptureStrategy04`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Telemetry.CaptureSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 05

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Services.DriverService05`
- Validator: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Strategies.DriverStrategy05`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Telemetry.DriverSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Controller 06

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Services.ControllerService06`
- Validator: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Strategies.ControllerStrategy06`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Telemetry.ControllerSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 07

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Services.SensorService07`
- Validator: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Strategies.SensorStrategy07`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Telemetry.SensorSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 08

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Services.BusService08`
- Validator: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Strategies.BusStrategy08`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Telemetry.BusSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 09

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Services.SignalService09`
- Validator: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Strategies.SignalStrategy09`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Telemetry.SignalSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 10

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Services.CaptureService10`
- Validator: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Strategies.CaptureStrategy10`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Telemetry.CaptureSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 11

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Services.DriverService11`
- Validator: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Strategies.DriverStrategy11`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Telemetry.DriverSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Controller 12

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Services.ControllerService12`
- Validator: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Strategies.ControllerStrategy12`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Telemetry.ControllerSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 13

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Services.SensorService13`
- Validator: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Strategies.SensorStrategy13`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Telemetry.SensorSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 14

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Services.BusService14`
- Validator: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Strategies.BusStrategy14`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Telemetry.BusSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 15

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Services.SignalService15`
- Validator: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Strategies.SignalStrategy15`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Telemetry.SignalSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 16

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Services.CaptureService16`
- Validator: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Strategies.CaptureStrategy16`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector03DriverConnector.Telemetry.CaptureSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

