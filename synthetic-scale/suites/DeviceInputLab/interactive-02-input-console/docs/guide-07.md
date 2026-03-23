# Interactive 02 Input Console

Interactive 02 Input Console handles device telemetry, input routing, hardware experiments, and low-level drivers flows centered on input, controller, sensor.

## Input 00

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Services.InputService00`
- Validator: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Strategies.InputStrategy00`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Telemetry.InputSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | InputCoordinator |
| 2 | validate | InputValidator |
| 3 | publish | InputPublisher |

## Controller 01

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Services.ControllerService01`
- Validator: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Strategies.ControllerStrategy01`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Telemetry.ControllerSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 02

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Services.SensorService02`
- Validator: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Strategies.SensorStrategy02`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Telemetry.SensorSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 03

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Services.BusService03`
- Validator: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Strategies.BusStrategy03`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Telemetry.BusSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 04

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Services.SignalService04`
- Validator: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Strategies.SignalStrategy04`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Telemetry.SignalSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 05

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Services.CaptureService05`
- Validator: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Strategies.CaptureStrategy05`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Telemetry.CaptureSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Input 06

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Services.InputService06`
- Validator: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Strategies.InputStrategy06`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Telemetry.InputSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | InputCoordinator |
| 2 | validate | InputValidator |
| 3 | publish | InputPublisher |

## Controller 07

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Services.ControllerService07`
- Validator: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Strategies.ControllerStrategy07`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Telemetry.ControllerSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 08

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Services.SensorService08`
- Validator: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Strategies.SensorStrategy08`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Telemetry.SensorSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 09

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Services.BusService09`
- Validator: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Strategies.BusStrategy09`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Telemetry.BusSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 10

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Services.SignalService10`
- Validator: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Strategies.SignalStrategy10`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Telemetry.SignalSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 11

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Services.CaptureService11`
- Validator: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Strategies.CaptureStrategy11`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Telemetry.CaptureSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Input 12

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Services.InputService12`
- Validator: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Strategies.InputStrategy12`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive02InputConsole.Telemetry.InputSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | InputCoordinator |
| 2 | validate | InputValidator |
| 3 | publish | InputPublisher |

