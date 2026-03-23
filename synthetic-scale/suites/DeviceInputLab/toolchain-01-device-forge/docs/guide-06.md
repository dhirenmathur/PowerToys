# Toolchain 01 Device Forge

Toolchain 01 Device Forge handles device telemetry, input routing, hardware experiments, and low-level drivers flows centered on device, input, controller.

## Device 00

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Services.DeviceService00`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Strategies.DeviceStrategy00`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Telemetry.DeviceSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | DeviceCoordinator |
| 2 | validate | DeviceValidator |
| 3 | publish | DevicePublisher |

## Input 01

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Services.InputService01`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Strategies.InputStrategy01`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Telemetry.InputSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | InputCoordinator |
| 2 | validate | InputValidator |
| 3 | publish | InputPublisher |

## Controller 02

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Services.ControllerService02`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Strategies.ControllerStrategy02`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Telemetry.ControllerSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 03

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Services.SensorService03`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Strategies.SensorStrategy03`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Telemetry.SensorSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 04

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Services.BusService04`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Strategies.BusStrategy04`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Telemetry.BusSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 05

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Services.SignalService05`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Strategies.SignalStrategy05`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Telemetry.SignalSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Device 06

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Services.DeviceService06`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Strategies.DeviceStrategy06`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Telemetry.DeviceSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | DeviceCoordinator |
| 2 | validate | DeviceValidator |
| 3 | publish | DevicePublisher |

## Input 07

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Services.InputService07`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Strategies.InputStrategy07`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Telemetry.InputSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | InputCoordinator |
| 2 | validate | InputValidator |
| 3 | publish | InputPublisher |

## Controller 08

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Services.ControllerService08`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Strategies.ControllerStrategy08`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Telemetry.ControllerSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 09

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Services.SensorService09`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Strategies.SensorStrategy09`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Telemetry.SensorSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 10

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Services.BusService10`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Strategies.BusStrategy10`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Telemetry.BusSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 11

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Services.SignalService11`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Strategies.SignalStrategy11`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Telemetry.SignalSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Device 12

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Services.DeviceService12`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Strategies.DeviceStrategy12`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Telemetry.DeviceSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | DeviceCoordinator |
| 2 | validate | DeviceValidator |
| 3 | publish | DevicePublisher |

## Input 13

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Services.InputService13`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Strategies.InputStrategy13`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Telemetry.InputSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | InputCoordinator |
| 2 | validate | InputValidator |
| 3 | publish | InputPublisher |

## Controller 14

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Services.ControllerService14`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Strategies.ControllerStrategy14`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Telemetry.ControllerSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 15

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Services.SensorService15`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Strategies.SensorStrategy15`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Telemetry.SensorSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 16

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Services.BusService16`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Strategies.BusStrategy16`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Telemetry.BusSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 17

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Services.SignalService17`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Strategies.SignalStrategy17`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Telemetry.SignalSignal17`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Device 18

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Services.DeviceService18`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Strategies.DeviceStrategy18`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Telemetry.DeviceSignal18`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | DeviceCoordinator |
| 2 | validate | DeviceValidator |
| 3 | publish | DevicePublisher |

