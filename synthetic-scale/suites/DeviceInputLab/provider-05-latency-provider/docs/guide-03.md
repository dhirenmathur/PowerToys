# Provider 05 Latency Provider

Provider 05 Latency Provider handles device telemetry, input routing, hardware experiments, and low-level drivers flows centered on bus, signal, capture.

## Bus 00

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Services.BusService00`
- Validator: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Strategies.BusStrategy00`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Telemetry.BusSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 01

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Services.SignalService01`
- Validator: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Strategies.SignalStrategy01`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Telemetry.SignalSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 02

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Services.CaptureService02`
- Validator: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Strategies.CaptureStrategy02`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Telemetry.CaptureSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 03

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Services.DriverService03`
- Validator: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Strategies.DriverStrategy03`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Telemetry.DriverSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Latency 04

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Services.LatencyService04`
- Validator: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Strategies.LatencyStrategy04`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Telemetry.LatencySignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LatencyCoordinator |
| 2 | validate | LatencyValidator |
| 3 | publish | LatencyPublisher |

## Probe 05

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Services.ProbeService05`
- Validator: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Strategies.ProbeStrategy05`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Telemetry.ProbeSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ProbeCoordinator |
| 2 | validate | ProbeValidator |
| 3 | publish | ProbePublisher |

## Bus 06

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Services.BusService06`
- Validator: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Strategies.BusStrategy06`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Telemetry.BusSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 07

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Services.SignalService07`
- Validator: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Strategies.SignalStrategy07`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Telemetry.SignalSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 08

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Services.CaptureService08`
- Validator: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Strategies.CaptureStrategy08`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Telemetry.CaptureSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 09

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Services.DriverService09`
- Validator: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Strategies.DriverStrategy09`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Telemetry.DriverSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Latency 10

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Services.LatencyService10`
- Validator: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Strategies.LatencyStrategy10`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Telemetry.LatencySignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LatencyCoordinator |
| 2 | validate | LatencyValidator |
| 3 | publish | LatencyPublisher |

## Probe 11

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Services.ProbeService11`
- Validator: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Strategies.ProbeStrategy11`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Telemetry.ProbeSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ProbeCoordinator |
| 2 | validate | ProbeValidator |
| 3 | publish | ProbePublisher |

## Bus 12

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Services.BusService12`
- Validator: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Strategies.BusStrategy12`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Telemetry.BusSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 13

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Services.SignalService13`
- Validator: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Strategies.SignalStrategy13`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Telemetry.SignalSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 14

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Services.CaptureService14`
- Validator: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Strategies.CaptureStrategy14`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider05LatencyProvider.Telemetry.CaptureSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

