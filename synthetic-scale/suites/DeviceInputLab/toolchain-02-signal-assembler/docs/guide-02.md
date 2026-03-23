# Toolchain 02 Signal Assembler

Toolchain 02 Signal Assembler handles device telemetry, input routing, hardware experiments, and low-level drivers flows centered on input, controller, sensor.

## Input 00

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Services.InputService00`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Strategies.InputStrategy00`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Telemetry.InputSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | InputCoordinator |
| 2 | validate | InputValidator |
| 3 | publish | InputPublisher |

## Controller 01

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Services.ControllerService01`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Strategies.ControllerStrategy01`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Telemetry.ControllerSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 02

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Services.SensorService02`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Strategies.SensorStrategy02`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Telemetry.SensorSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 03

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Services.BusService03`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Strategies.BusStrategy03`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Telemetry.BusSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 04

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Services.SignalService04`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Strategies.SignalStrategy04`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Telemetry.SignalSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 05

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Services.CaptureService05`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Strategies.CaptureStrategy05`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Telemetry.CaptureSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Input 06

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Services.InputService06`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Strategies.InputStrategy06`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Telemetry.InputSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | InputCoordinator |
| 2 | validate | InputValidator |
| 3 | publish | InputPublisher |

## Controller 07

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Services.ControllerService07`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Strategies.ControllerStrategy07`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Telemetry.ControllerSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 08

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Services.SensorService08`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Strategies.SensorStrategy08`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Telemetry.SensorSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 09

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Services.BusService09`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Strategies.BusStrategy09`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Telemetry.BusSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 10

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Services.SignalService10`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Strategies.SignalStrategy10`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Telemetry.SignalSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 11

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Services.CaptureService11`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Strategies.CaptureStrategy11`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Telemetry.CaptureSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Input 12

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Services.InputService12`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Strategies.InputStrategy12`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Telemetry.InputSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | InputCoordinator |
| 2 | validate | InputValidator |
| 3 | publish | InputPublisher |

## Controller 13

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Services.ControllerService13`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Strategies.ControllerStrategy13`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Telemetry.ControllerSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 14

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Services.SensorService14`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Strategies.SensorStrategy14`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Telemetry.SensorSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 15

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Services.BusService15`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Strategies.BusStrategy15`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Telemetry.BusSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 16

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Services.SignalService16`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Strategies.SignalStrategy16`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Telemetry.SignalSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 17

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Services.CaptureService17`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Strategies.CaptureStrategy17`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Telemetry.CaptureSignal17`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Input 18

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Services.InputService18`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Strategies.InputStrategy18`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain02SignalAssembler.Telemetry.InputSignal18`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | InputCoordinator |
| 2 | validate | InputValidator |
| 3 | publish | InputPublisher |

