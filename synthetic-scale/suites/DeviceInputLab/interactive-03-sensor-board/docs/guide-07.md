# Interactive 03 Sensor Board

Interactive 03 Sensor Board handles device telemetry, input routing, hardware experiments, and low-level drivers flows centered on controller, sensor, bus.

## Controller 00

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Services.ControllerService00`
- Validator: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Strategies.ControllerStrategy00`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Telemetry.ControllerSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 01

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Services.SensorService01`
- Validator: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Strategies.SensorStrategy01`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Telemetry.SensorSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 02

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Services.BusService02`
- Validator: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Strategies.BusStrategy02`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Telemetry.BusSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 03

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Services.SignalService03`
- Validator: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Strategies.SignalStrategy03`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Telemetry.SignalSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 04

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Services.CaptureService04`
- Validator: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Strategies.CaptureStrategy04`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Telemetry.CaptureSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 05

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Services.DriverService05`
- Validator: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Strategies.DriverStrategy05`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Telemetry.DriverSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Controller 06

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Services.ControllerService06`
- Validator: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Strategies.ControllerStrategy06`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Telemetry.ControllerSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 07

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Services.SensorService07`
- Validator: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Strategies.SensorStrategy07`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Telemetry.SensorSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 08

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Services.BusService08`
- Validator: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Strategies.BusStrategy08`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Telemetry.BusSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 09

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Services.SignalService09`
- Validator: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Strategies.SignalStrategy09`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Telemetry.SignalSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 10

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Services.CaptureService10`
- Validator: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Strategies.CaptureStrategy10`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Telemetry.CaptureSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 11

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Services.DriverService11`
- Validator: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Strategies.DriverStrategy11`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Telemetry.DriverSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Controller 12

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Services.ControllerService12`
- Validator: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Strategies.ControllerStrategy12`
- Telemetry: `SyntheticScale.DeviceInputLab.Interactive03SensorBoard.Telemetry.ControllerSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

