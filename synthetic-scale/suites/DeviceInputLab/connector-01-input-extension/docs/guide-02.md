# Connector 01 Input Extension

Connector 01 Input Extension handles device telemetry, input routing, hardware experiments, and low-level drivers flows centered on device, input, controller.

## Device 00

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Services.DeviceService00`
- Validator: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Strategies.DeviceStrategy00`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Telemetry.DeviceSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | DeviceCoordinator |
| 2 | validate | DeviceValidator |
| 3 | publish | DevicePublisher |

## Input 01

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Services.InputService01`
- Validator: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Strategies.InputStrategy01`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Telemetry.InputSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | InputCoordinator |
| 2 | validate | InputValidator |
| 3 | publish | InputPublisher |

## Controller 02

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Services.ControllerService02`
- Validator: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Strategies.ControllerStrategy02`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Telemetry.ControllerSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 03

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Services.SensorService03`
- Validator: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Strategies.SensorStrategy03`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Telemetry.SensorSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 04

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Services.BusService04`
- Validator: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Strategies.BusStrategy04`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Telemetry.BusSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 05

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Services.SignalService05`
- Validator: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Strategies.SignalStrategy05`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Telemetry.SignalSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Device 06

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Services.DeviceService06`
- Validator: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Strategies.DeviceStrategy06`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Telemetry.DeviceSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | DeviceCoordinator |
| 2 | validate | DeviceValidator |
| 3 | publish | DevicePublisher |

## Input 07

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Services.InputService07`
- Validator: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Strategies.InputStrategy07`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Telemetry.InputSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | InputCoordinator |
| 2 | validate | InputValidator |
| 3 | publish | InputPublisher |

## Controller 08

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Services.ControllerService08`
- Validator: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Strategies.ControllerStrategy08`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Telemetry.ControllerSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 09

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Services.SensorService09`
- Validator: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Strategies.SensorStrategy09`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Telemetry.SensorSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 10

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Services.BusService10`
- Validator: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Strategies.BusStrategy10`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Telemetry.BusSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 11

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Services.SignalService11`
- Validator: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Strategies.SignalStrategy11`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Telemetry.SignalSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Device 12

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Services.DeviceService12`
- Validator: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Strategies.DeviceStrategy12`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Telemetry.DeviceSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | DeviceCoordinator |
| 2 | validate | DeviceValidator |
| 3 | publish | DevicePublisher |

## Input 13

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Services.InputService13`
- Validator: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Strategies.InputStrategy13`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Telemetry.InputSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | InputCoordinator |
| 2 | validate | InputValidator |
| 3 | publish | InputPublisher |

## Controller 14

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Services.ControllerService14`
- Validator: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Strategies.ControllerStrategy14`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Telemetry.ControllerSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 15

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Services.SensorService15`
- Validator: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Strategies.SensorStrategy15`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Telemetry.SensorSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 16

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Services.BusService16`
- Validator: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Strategies.BusStrategy16`
- Telemetry: `SyntheticScale.DeviceInputLab.Connector01InputExtension.Telemetry.BusSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

