# Toolchain 03 Probe Migrator

Toolchain 03 Probe Migrator handles device telemetry, input routing, hardware experiments, and low-level drivers flows centered on controller, sensor, bus.

## Controller 00

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Services.ControllerService00`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Strategies.ControllerStrategy00`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Telemetry.ControllerSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 01

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Services.SensorService01`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Strategies.SensorStrategy01`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Telemetry.SensorSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 02

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Services.BusService02`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Strategies.BusStrategy02`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Telemetry.BusSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 03

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Services.SignalService03`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Strategies.SignalStrategy03`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Telemetry.SignalSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 04

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Services.CaptureService04`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Strategies.CaptureStrategy04`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Telemetry.CaptureSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 05

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Services.DriverService05`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Strategies.DriverStrategy05`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Telemetry.DriverSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Controller 06

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Services.ControllerService06`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Strategies.ControllerStrategy06`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Telemetry.ControllerSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 07

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Services.SensorService07`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Strategies.SensorStrategy07`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Telemetry.SensorSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 08

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Services.BusService08`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Strategies.BusStrategy08`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Telemetry.BusSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 09

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Services.SignalService09`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Strategies.SignalStrategy09`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Telemetry.SignalSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 10

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Services.CaptureService10`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Strategies.CaptureStrategy10`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Telemetry.CaptureSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 11

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Services.DriverService11`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Strategies.DriverStrategy11`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Telemetry.DriverSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Controller 12

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Services.ControllerService12`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Strategies.ControllerStrategy12`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Telemetry.ControllerSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 13

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Services.SensorService13`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Strategies.SensorStrategy13`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Telemetry.SensorSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 14

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Services.BusService14`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Strategies.BusStrategy14`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Telemetry.BusSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 15

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Services.SignalService15`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Strategies.SignalStrategy15`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Telemetry.SignalSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 16

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Services.CaptureService16`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Strategies.CaptureStrategy16`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Telemetry.CaptureSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 17

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Services.DriverService17`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Strategies.DriverStrategy17`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Telemetry.DriverSignal17`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Controller 18

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Services.ControllerService18`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Strategies.ControllerStrategy18`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain03ProbeMigrator.Telemetry.ControllerSignal18`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

