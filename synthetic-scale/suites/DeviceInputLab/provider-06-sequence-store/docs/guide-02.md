# Provider 06 Sequence Store

Provider 06 Sequence Store handles device telemetry, input routing, hardware experiments, and low-level drivers flows centered on signal, capture, driver.

## Signal 00

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Services.SignalService00`
- Validator: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Strategies.SignalStrategy00`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Telemetry.SignalSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 01

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Services.CaptureService01`
- Validator: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Strategies.CaptureStrategy01`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Telemetry.CaptureSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 02

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Services.DriverService02`
- Validator: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Strategies.DriverStrategy02`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Telemetry.DriverSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Latency 03

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Services.LatencyService03`
- Validator: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Strategies.LatencyStrategy03`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Telemetry.LatencySignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LatencyCoordinator |
| 2 | validate | LatencyValidator |
| 3 | publish | LatencyPublisher |

## Probe 04

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Services.ProbeService04`
- Validator: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Strategies.ProbeStrategy04`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Telemetry.ProbeSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ProbeCoordinator |
| 2 | validate | ProbeValidator |
| 3 | publish | ProbePublisher |

## Gesture 05

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Services.GestureService05`
- Validator: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Strategies.GestureStrategy05`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Telemetry.GestureSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | GestureCoordinator |
| 2 | validate | GestureValidator |
| 3 | publish | GesturePublisher |

## Signal 06

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Services.SignalService06`
- Validator: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Strategies.SignalStrategy06`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Telemetry.SignalSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 07

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Services.CaptureService07`
- Validator: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Strategies.CaptureStrategy07`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Telemetry.CaptureSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 08

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Services.DriverService08`
- Validator: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Strategies.DriverStrategy08`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Telemetry.DriverSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Latency 09

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Services.LatencyService09`
- Validator: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Strategies.LatencyStrategy09`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Telemetry.LatencySignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LatencyCoordinator |
| 2 | validate | LatencyValidator |
| 3 | publish | LatencyPublisher |

## Probe 10

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Services.ProbeService10`
- Validator: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Strategies.ProbeStrategy10`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Telemetry.ProbeSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ProbeCoordinator |
| 2 | validate | ProbeValidator |
| 3 | publish | ProbePublisher |

## Gesture 11

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Services.GestureService11`
- Validator: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Strategies.GestureStrategy11`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Telemetry.GestureSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | GestureCoordinator |
| 2 | validate | GestureValidator |
| 3 | publish | GesturePublisher |

## Signal 12

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Services.SignalService12`
- Validator: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Strategies.SignalStrategy12`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Telemetry.SignalSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 13

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Services.CaptureService13`
- Validator: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Strategies.CaptureStrategy13`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Telemetry.CaptureSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 14

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Services.DriverService14`
- Validator: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Strategies.DriverStrategy14`
- Telemetry: `SyntheticScale.DeviceInputLab.Provider06SequenceStore.Telemetry.DriverSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

