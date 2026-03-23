# Device Input Lab Operations Guide 00

Generated runbook for Device Input Lab cross-pack indexing surfaces.

## Device 00

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.DeviceService00`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.DeviceStrategy00`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.DeviceSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | DeviceCoordinator |
| 2 | validate | DeviceValidator |
| 3 | publish | DevicePublisher |

## Input 01

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.InputService01`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.InputStrategy01`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.InputSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | InputCoordinator |
| 2 | validate | InputValidator |
| 3 | publish | InputPublisher |

## Controller 02

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.ControllerService02`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.ControllerStrategy02`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.ControllerSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 03

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.SensorService03`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.SensorStrategy03`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.SensorSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 04

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.BusService04`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.BusStrategy04`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.BusSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 05

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.SignalService05`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.SignalStrategy05`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.SignalSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 06

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.CaptureService06`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.CaptureStrategy06`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.CaptureSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 07

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.DriverService07`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.DriverStrategy07`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.DriverSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Latency 08

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.LatencyService08`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.LatencyStrategy08`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.LatencySignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LatencyCoordinator |
| 2 | validate | LatencyValidator |
| 3 | publish | LatencyPublisher |

## Probe 09

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.ProbeService09`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.ProbeStrategy09`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.ProbeSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ProbeCoordinator |
| 2 | validate | ProbeValidator |
| 3 | publish | ProbePublisher |

## Gesture 10

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.GestureService10`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.GestureStrategy10`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.GestureSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | GestureCoordinator |
| 2 | validate | GestureValidator |
| 3 | publish | GesturePublisher |

## Sequence 11

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.SequenceService11`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.SequenceStrategy11`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.SequenceSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SequenceCoordinator |
| 2 | validate | SequenceValidator |
| 3 | publish | SequencePublisher |

## Device 12

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.DeviceService12`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.DeviceStrategy12`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.DeviceSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | DeviceCoordinator |
| 2 | validate | DeviceValidator |
| 3 | publish | DevicePublisher |

## Input 13

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.InputService13`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.InputStrategy13`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.InputSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | InputCoordinator |
| 2 | validate | InputValidator |
| 3 | publish | InputPublisher |

## Controller 14

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.ControllerService14`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.ControllerStrategy14`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.ControllerSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 15

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.SensorService15`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.SensorStrategy15`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.SensorSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 16

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.BusService16`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.BusStrategy16`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.BusSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 17

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.SignalService17`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.SignalStrategy17`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.SignalSignal17`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 18

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.CaptureService18`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.CaptureStrategy18`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.CaptureSignal18`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 19

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.DriverService19`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.DriverStrategy19`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.DriverSignal19`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Latency 20

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.LatencyService20`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.LatencyStrategy20`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.LatencySignal20`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | LatencyCoordinator |
| 2 | validate | LatencyValidator |
| 3 | publish | LatencyPublisher |

## Probe 21

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.ProbeService21`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.ProbeStrategy21`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.ProbeSignal21`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | ProbeCoordinator |
| 2 | validate | ProbeValidator |
| 3 | publish | ProbePublisher |

## Gesture 22

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.GestureService22`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.GestureStrategy22`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.GestureSignal22`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | GestureCoordinator |
| 2 | validate | GestureValidator |
| 3 | publish | GesturePublisher |

## Sequence 23

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.SequenceService23`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.SequenceStrategy23`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.SequenceSignal23`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | SequenceCoordinator |
| 2 | validate | SequenceValidator |
| 3 | publish | SequencePublisher |

## Device 24

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.DeviceService24`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.DeviceStrategy24`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.DeviceSignal24`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | DeviceCoordinator |
| 2 | validate | DeviceValidator |
| 3 | publish | DevicePublisher |

## Input 25

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.InputService25`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.InputStrategy25`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.InputSignal25`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | InputCoordinator |
| 2 | validate | InputValidator |
| 3 | publish | InputPublisher |

## Controller 26

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.ControllerService26`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.ControllerStrategy26`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.ControllerSignal26`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 27

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.SensorService27`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.SensorStrategy27`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.SensorSignal27`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 28

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.BusService28`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.BusStrategy28`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.BusSignal28`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 29

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.SignalService29`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.SignalStrategy29`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.SignalSignal29`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 30

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.CaptureService30`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.CaptureStrategy30`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.CaptureSignal30`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 31

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.DriverService31`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.DriverStrategy31`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.DriverSignal31`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Latency 32

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.LatencyService32`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.LatencyStrategy32`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.LatencySignal32`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LatencyCoordinator |
| 2 | validate | LatencyValidator |
| 3 | publish | LatencyPublisher |

## Probe 33

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.ProbeService33`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.ProbeStrategy33`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.ProbeSignal33`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ProbeCoordinator |
| 2 | validate | ProbeValidator |
| 3 | publish | ProbePublisher |

## Gesture 34

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.GestureService34`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.GestureStrategy34`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.GestureSignal34`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | GestureCoordinator |
| 2 | validate | GestureValidator |
| 3 | publish | GesturePublisher |

## Sequence 35

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.SequenceService35`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.SequenceStrategy35`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.SequenceSignal35`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SequenceCoordinator |
| 2 | validate | SequenceValidator |
| 3 | publish | SequencePublisher |

## Device 36

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.DeviceService36`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.DeviceStrategy36`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.DeviceSignal36`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | DeviceCoordinator |
| 2 | validate | DeviceValidator |
| 3 | publish | DevicePublisher |

## Input 37

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.InputService37`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.InputStrategy37`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.InputSignal37`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | InputCoordinator |
| 2 | validate | InputValidator |
| 3 | publish | InputPublisher |

## Controller 38

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.ControllerService38`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.ControllerStrategy38`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.ControllerSignal38`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 39

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.SensorService39`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.SensorStrategy39`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.SensorSignal39`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 40

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.BusService40`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.BusStrategy40`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.BusSignal40`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 41

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.SignalService41`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.SignalStrategy41`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.SignalSignal41`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 42

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.CaptureService42`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.CaptureStrategy42`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.CaptureSignal42`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 43

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.DriverService43`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.DriverStrategy43`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.DriverSignal43`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Latency 44

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.LatencyService44`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.LatencyStrategy44`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.LatencySignal44`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | LatencyCoordinator |
| 2 | validate | LatencyValidator |
| 3 | publish | LatencyPublisher |

## Probe 45

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.ProbeService45`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.ProbeStrategy45`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.ProbeSignal45`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | ProbeCoordinator |
| 2 | validate | ProbeValidator |
| 3 | publish | ProbePublisher |

## Gesture 46

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.GestureService46`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.GestureStrategy46`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.GestureSignal46`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | GestureCoordinator |
| 2 | validate | GestureValidator |
| 3 | publish | GesturePublisher |

## Sequence 47

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.SequenceService47`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.SequenceStrategy47`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.SequenceSignal47`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | SequenceCoordinator |
| 2 | validate | SequenceValidator |
| 3 | publish | SequencePublisher |

## Device 48

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.DeviceService48`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.DeviceStrategy48`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.DeviceSignal48`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | DeviceCoordinator |
| 2 | validate | DeviceValidator |
| 3 | publish | DevicePublisher |

## Input 49

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.InputService49`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.InputStrategy49`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.InputSignal49`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | InputCoordinator |
| 2 | validate | InputValidator |
| 3 | publish | InputPublisher |

## Controller 50

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.ControllerService50`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.ControllerStrategy50`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.ControllerSignal50`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 51

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.SensorService51`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.SensorStrategy51`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.SensorSignal51`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 52

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.BusService52`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.BusStrategy52`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.BusSignal52`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 53

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.SignalService53`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.SignalStrategy53`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.SignalSignal53`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 54

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.CaptureService54`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.CaptureStrategy54`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.CaptureSignal54`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 55

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.DriverService55`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.DriverStrategy55`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.DriverSignal55`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Latency 56

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.LatencyService56`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.LatencyStrategy56`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.LatencySignal56`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LatencyCoordinator |
| 2 | validate | LatencyValidator |
| 3 | publish | LatencyPublisher |

## Probe 57

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.ProbeService57`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.ProbeStrategy57`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.ProbeSignal57`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ProbeCoordinator |
| 2 | validate | ProbeValidator |
| 3 | publish | ProbePublisher |

## Gesture 58

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.GestureService58`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.GestureStrategy58`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.GestureSignal58`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | GestureCoordinator |
| 2 | validate | GestureValidator |
| 3 | publish | GesturePublisher |

## Sequence 59

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.SequenceService59`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.SequenceStrategy59`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.SequenceSignal59`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SequenceCoordinator |
| 2 | validate | SequenceValidator |
| 3 | publish | SequencePublisher |

## Device 60

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.DeviceService60`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.DeviceStrategy60`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.DeviceSignal60`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | DeviceCoordinator |
| 2 | validate | DeviceValidator |
| 3 | publish | DevicePublisher |

## Input 61

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.InputService61`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.InputStrategy61`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.InputSignal61`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | InputCoordinator |
| 2 | validate | InputValidator |
| 3 | publish | InputPublisher |

## Controller 62

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.ControllerService62`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.ControllerStrategy62`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.ControllerSignal62`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 63

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.SensorService63`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.SensorStrategy63`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.SensorSignal63`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 64

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.BusService64`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.BusStrategy64`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.BusSignal64`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 65

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.SignalService65`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.SignalStrategy65`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.SignalSignal65`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 66

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.CaptureService66`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.CaptureStrategy66`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.CaptureSignal66`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 67

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.DriverService67`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.DriverStrategy67`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.DriverSignal67`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Latency 68

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.LatencyService68`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.LatencyStrategy68`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.LatencySignal68`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | LatencyCoordinator |
| 2 | validate | LatencyValidator |
| 3 | publish | LatencyPublisher |

## Probe 69

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.ProbeService69`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.ProbeStrategy69`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.ProbeSignal69`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | ProbeCoordinator |
| 2 | validate | ProbeValidator |
| 3 | publish | ProbePublisher |

## Gesture 70

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.GestureService70`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.GestureStrategy70`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.GestureSignal70`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | GestureCoordinator |
| 2 | validate | GestureValidator |
| 3 | publish | GesturePublisher |

## Sequence 71

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.SequenceService71`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.SequenceStrategy71`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.SequenceSignal71`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | SequenceCoordinator |
| 2 | validate | SequenceValidator |
| 3 | publish | SequencePublisher |

## Device 72

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.DeviceService72`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.DeviceStrategy72`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.DeviceSignal72`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | DeviceCoordinator |
| 2 | validate | DeviceValidator |
| 3 | publish | DevicePublisher |

## Input 73

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.InputService73`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.InputStrategy73`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.InputSignal73`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | InputCoordinator |
| 2 | validate | InputValidator |
| 3 | publish | InputPublisher |

## Controller 74

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.ControllerService74`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.ControllerStrategy74`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.ControllerSignal74`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ControllerCoordinator |
| 2 | validate | ControllerValidator |
| 3 | publish | ControllerPublisher |

## Sensor 75

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.SensorService75`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.SensorStrategy75`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.SensorSignal75`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SensorCoordinator |
| 2 | validate | SensorValidator |
| 3 | publish | SensorPublisher |

## Bus 76

- Flow: `debounce`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.BusService76`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.BusStrategy76`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.BusSignal76`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | debounce | BusCoordinator |
| 2 | validate | BusValidator |
| 3 | publish | BusPublisher |

## Signal 77

- Flow: `measure`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.SignalService77`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.SignalStrategy77`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.SignalSignal77`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Capture 78

- Flow: `replay`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.CaptureService78`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.CaptureStrategy78`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.CaptureSignal78`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | replay | CaptureCoordinator |
| 2 | validate | CaptureValidator |
| 3 | publish | CapturePublisher |

## Driver 79

- Flow: `synthesize`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.DriverService79`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.DriverStrategy79`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.DriverSignal79`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | synthesize | DriverCoordinator |
| 2 | validate | DriverValidator |
| 3 | publish | DriverPublisher |

## Latency 80

- Flow: `capture`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.LatencyService80`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.LatencyStrategy80`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.LatencySignal80`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | capture | LatencyCoordinator |
| 2 | validate | LatencyValidator |
| 3 | publish | LatencyPublisher |

## Probe 81

- Flow: `route`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.ProbeService81`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.ProbeStrategy81`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.ProbeSignal81`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | route | ProbeCoordinator |
| 2 | validate | ProbeValidator |
| 3 | publish | ProbePublisher |

## Gesture 82

- Flow: `sample`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.GestureService82`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.GestureStrategy82`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.GestureSignal82`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | GestureCoordinator |
| 2 | validate | GestureValidator |
| 3 | publish | GesturePublisher |

## Sequence 83

- Flow: `probe`
- Handler: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Services.SequenceService83`
- Validator: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Strategies.SequenceStrategy83`
- Telemetry: `SyntheticScale.DeviceInputLab.DeviceinputlabMix00.Telemetry.SequenceSignal83`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | probe | SequenceCoordinator |
| 2 | validate | SequenceValidator |
| 3 | publish | SequencePublisher |

