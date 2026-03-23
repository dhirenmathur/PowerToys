# Provider 01 Input Provider

Provider 01 Input Provider handles device telemetry, input routing, hardware experiments, and low-level drivers flows centered on device, input, controller.

## Device 00

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Services.DeviceService00`
- Validator: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Strategies.DeviceStrategy00`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Telemetry.DeviceSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | DeviceCoordinator |
| 2 | validate | DeviceValidator |
| 3 | publish | DevicePublisher |

## Input 01

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Services.InputService01`
- Validator: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Strategies.InputStrategy01`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Telemetry.InputSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | InputCoordinator |
| 2 | validate | InputValidator |
| 3 | publish | InputPublisher |

## Controller 02

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Services.ControllerService02`
- Validator: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Strategies.ControllerStrategy02`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Telemetry.ControllerSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 03

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Services.SensorService03`
- Validator: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Strategies.SensorStrategy03`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Telemetry.SensorSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 04

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Services.BusService04`
- Validator: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Strategies.BusStrategy04`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Telemetry.BusSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 05

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Services.SignalService05`
- Validator: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Strategies.SignalStrategy05`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Telemetry.SignalSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Device 06

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Services.DeviceService06`
- Validator: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Strategies.DeviceStrategy06`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Telemetry.DeviceSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | DeviceCoordinator |
| 2 | validate | DeviceValidator |
| 3 | publish | DevicePublisher |

## Input 07

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Services.InputService07`
- Validator: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Strategies.InputStrategy07`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Telemetry.InputSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | InputCoordinator |
| 2 | validate | InputValidator |
| 3 | publish | InputPublisher |

## Controller 08

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Services.ControllerService08`
- Validator: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Strategies.ControllerStrategy08`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Telemetry.ControllerSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 09

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Services.SensorService09`
- Validator: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Strategies.SensorStrategy09`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Telemetry.SensorSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 10

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Services.BusService10`
- Validator: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Strategies.BusStrategy10`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Telemetry.BusSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 11

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Services.SignalService11`
- Validator: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Strategies.SignalStrategy11`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Telemetry.SignalSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Device 12

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Services.DeviceService12`
- Validator: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Strategies.DeviceStrategy12`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Telemetry.DeviceSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | DeviceCoordinator |
| 2 | validate | DeviceValidator |
| 3 | publish | DevicePublisher |

## Input 13

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Services.InputService13`
- Validator: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Strategies.InputStrategy13`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Telemetry.InputSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | InputCoordinator |
| 2 | validate | InputValidator |
| 3 | publish | InputPublisher |

## Controller 14

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Services.ControllerService14`
- Validator: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Strategies.ControllerStrategy14`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider01InputProvider.Telemetry.ControllerSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

