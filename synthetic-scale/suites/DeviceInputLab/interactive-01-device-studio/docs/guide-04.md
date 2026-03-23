# Interactive 01 Device Studio

Interactive 01 Device Studio handles device telemetry, input routing, hardware experiments, and low-level drivers flows centered on device, input, controller.

## Device 00

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Services.DeviceService00`
- Validator: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Strategies.DeviceStrategy00`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Telemetry.DeviceSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | DeviceCoordinator |
| 2 | validate | DeviceValidator |
| 3 | publish | DevicePublisher |

## Input 01

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Services.InputService01`
- Validator: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Strategies.InputStrategy01`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Telemetry.InputSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | InputCoordinator |
| 2 | validate | InputValidator |
| 3 | publish | InputPublisher |

## Controller 02

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Services.ControllerService02`
- Validator: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Strategies.ControllerStrategy02`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Telemetry.ControllerSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 03

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Services.SensorService03`
- Validator: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Strategies.SensorStrategy03`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Telemetry.SensorSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 04

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Services.BusService04`
- Validator: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Strategies.BusStrategy04`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Telemetry.BusSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 05

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Services.SignalService05`
- Validator: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Strategies.SignalStrategy05`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Telemetry.SignalSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Device 06

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Services.DeviceService06`
- Validator: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Strategies.DeviceStrategy06`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Telemetry.DeviceSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | DeviceCoordinator |
| 2 | validate | DeviceValidator |
| 3 | publish | DevicePublisher |

## Input 07

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Services.InputService07`
- Validator: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Strategies.InputStrategy07`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Telemetry.InputSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | InputCoordinator |
| 2 | validate | InputValidator |
| 3 | publish | InputPublisher |

## Controller 08

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Services.ControllerService08`
- Validator: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Strategies.ControllerStrategy08`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Telemetry.ControllerSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 09

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Services.SensorService09`
- Validator: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Strategies.SensorStrategy09`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Telemetry.SensorSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 10

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Services.BusService10`
- Validator: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Strategies.BusStrategy10`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Telemetry.BusSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 11

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Services.SignalService11`
- Validator: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Strategies.SignalStrategy11`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Telemetry.SignalSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Device 12

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Services.DeviceService12`
- Validator: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Strategies.DeviceStrategy12`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive01DeviceStudio.Telemetry.DeviceSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | DeviceCoordinator |
| 2 | validate | DeviceValidator |
| 3 | publish | DevicePublisher |

