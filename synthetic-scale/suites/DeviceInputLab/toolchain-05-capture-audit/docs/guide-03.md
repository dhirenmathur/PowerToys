# Toolchain 05 Capture Audit

Toolchain 05 Capture Audit handles device telemetry, input routing, hardware experiments, and low-level drivers flows centered on bus, signal, capture.

## Bus 00

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Services.BusService00`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Strategies.BusStrategy00`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Telemetry.BusSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 01

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Services.SignalService01`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Strategies.SignalStrategy01`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Telemetry.SignalSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 02

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Services.CaptureService02`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Strategies.CaptureStrategy02`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Telemetry.CaptureSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 03

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Services.DriverService03`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Strategies.DriverStrategy03`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Telemetry.DriverSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Latency 04

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Services.LatencyService04`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Strategies.LatencyStrategy04`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Telemetry.LatencySignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LatencyCoordinator |
| 2 | validate | LatencyValidator |
| 3 | publish | LatencyPublisher |

## Probe 05

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Services.ProbeService05`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Strategies.ProbeStrategy05`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Telemetry.ProbeSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ProbeCoordinator |
| 2 | validate | ProbeValidator |
| 3 | publish | ProbePublisher |

## Bus 06

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Services.BusService06`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Strategies.BusStrategy06`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Telemetry.BusSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 07

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Services.SignalService07`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Strategies.SignalStrategy07`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Telemetry.SignalSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 08

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Services.CaptureService08`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Strategies.CaptureStrategy08`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Telemetry.CaptureSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 09

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Services.DriverService09`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Strategies.DriverStrategy09`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Telemetry.DriverSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Latency 10

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Services.LatencyService10`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Strategies.LatencyStrategy10`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Telemetry.LatencySignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LatencyCoordinator |
| 2 | validate | LatencyValidator |
| 3 | publish | LatencyPublisher |

## Probe 11

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Services.ProbeService11`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Strategies.ProbeStrategy11`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Telemetry.ProbeSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ProbeCoordinator |
| 2 | validate | ProbeValidator |
| 3 | publish | ProbePublisher |

## Bus 12

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Services.BusService12`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Strategies.BusStrategy12`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Telemetry.BusSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 13

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Services.SignalService13`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Strategies.SignalStrategy13`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Telemetry.SignalSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 14

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Services.CaptureService14`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Strategies.CaptureStrategy14`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Telemetry.CaptureSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 15

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Services.DriverService15`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Strategies.DriverStrategy15`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Telemetry.DriverSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Latency 16

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Services.LatencyService16`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Strategies.LatencyStrategy16`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Telemetry.LatencySignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LatencyCoordinator |
| 2 | validate | LatencyValidator |
| 3 | publish | LatencyPublisher |

## Probe 17

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Services.ProbeService17`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Strategies.ProbeStrategy17`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Telemetry.ProbeSignal17`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ProbeCoordinator |
| 2 | validate | ProbeValidator |
| 3 | publish | ProbePublisher |

## Bus 18

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Services.BusService18`
- Validator: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Strategies.BusStrategy18`
- Telemetry: `SyntheticScale.DeviceInputLab.Toolchain05CaptureAudit.Telemetry.BusSignal18`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

