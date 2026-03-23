# Toolchain 02 Dataset Assembler

Toolchain 02 Dataset Assembler handles metrics pipelines, experiment analysis, datasets, and reporting workflows flows centered on dataset, experiment, series.

## Dataset 00

- Flow: `forecast`
- Handler: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Services.DatasetService00`
- Validator: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Strategies.DatasetStrategy00`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Telemetry.DatasetSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | forecast | DatasetCoordinator |
| 2 | validate | DatasetValidator |
| 3 | publish | DatasetPublisher |

## Experiment 01

- Flow: `segment`
- Handler: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Services.ExperimentService01`
- Validator: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Strategies.ExperimentStrategy01`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Telemetry.ExperimentSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | ExperimentCoordinator |
| 2 | validate | ExperimentValidator |
| 3 | publish | ExperimentPublisher |

## Series 02

- Flow: `report`
- Handler: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Services.SeriesService02`
- Validator: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Strategies.SeriesStrategy02`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Telemetry.SeriesSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | SeriesCoordinator |
| 2 | validate | SeriesValidator |
| 3 | publish | SeriesPublisher |

## Forecast 03

- Flow: `materialize`
- Handler: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Services.ForecastService03`
- Validator: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Strategies.ForecastStrategy03`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Telemetry.ForecastSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | ForecastCoordinator |
| 2 | validate | ForecastValidator |
| 3 | publish | ForecastPublisher |

## Dashboard 04

- Flow: `normalize`
- Handler: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Services.DashboardService04`
- Validator: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Strategies.DashboardStrategy04`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Telemetry.DashboardSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | DashboardCoordinator |
| 2 | validate | DashboardValidator |
| 3 | publish | DashboardPublisher |

## Model 05

- Flow: `sample`
- Handler: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Services.ModelService05`
- Validator: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Strategies.ModelStrategy05`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Telemetry.ModelSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ModelCoordinator |
| 2 | validate | ModelValidator |
| 3 | publish | ModelPublisher |

## Dataset 06

- Flow: `forecast`
- Handler: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Services.DatasetService06`
- Validator: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Strategies.DatasetStrategy06`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Telemetry.DatasetSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | forecast | DatasetCoordinator |
| 2 | validate | DatasetValidator |
| 3 | publish | DatasetPublisher |

## Experiment 07

- Flow: `segment`
- Handler: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Services.ExperimentService07`
- Validator: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Strategies.ExperimentStrategy07`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Telemetry.ExperimentSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | ExperimentCoordinator |
| 2 | validate | ExperimentValidator |
| 3 | publish | ExperimentPublisher |

## Series 08

- Flow: `report`
- Handler: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Services.SeriesService08`
- Validator: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Strategies.SeriesStrategy08`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Telemetry.SeriesSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | SeriesCoordinator |
| 2 | validate | SeriesValidator |
| 3 | publish | SeriesPublisher |

## Forecast 09

- Flow: `materialize`
- Handler: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Services.ForecastService09`
- Validator: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Strategies.ForecastStrategy09`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Telemetry.ForecastSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | ForecastCoordinator |
| 2 | validate | ForecastValidator |
| 3 | publish | ForecastPublisher |

## Dashboard 10

- Flow: `normalize`
- Handler: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Services.DashboardService10`
- Validator: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Strategies.DashboardStrategy10`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Telemetry.DashboardSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | DashboardCoordinator |
| 2 | validate | DashboardValidator |
| 3 | publish | DashboardPublisher |

## Model 11

- Flow: `sample`
- Handler: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Services.ModelService11`
- Validator: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Strategies.ModelStrategy11`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Telemetry.ModelSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ModelCoordinator |
| 2 | validate | ModelValidator |
| 3 | publish | ModelPublisher |

## Dataset 12

- Flow: `forecast`
- Handler: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Services.DatasetService12`
- Validator: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Strategies.DatasetStrategy12`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Telemetry.DatasetSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | forecast | DatasetCoordinator |
| 2 | validate | DatasetValidator |
| 3 | publish | DatasetPublisher |

## Experiment 13

- Flow: `segment`
- Handler: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Services.ExperimentService13`
- Validator: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Strategies.ExperimentStrategy13`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Telemetry.ExperimentSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | ExperimentCoordinator |
| 2 | validate | ExperimentValidator |
| 3 | publish | ExperimentPublisher |

## Series 14

- Flow: `report`
- Handler: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Services.SeriesService14`
- Validator: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Strategies.SeriesStrategy14`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Telemetry.SeriesSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | SeriesCoordinator |
| 2 | validate | SeriesValidator |
| 3 | publish | SeriesPublisher |

## Forecast 15

- Flow: `materialize`
- Handler: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Services.ForecastService15`
- Validator: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Strategies.ForecastStrategy15`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Telemetry.ForecastSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | ForecastCoordinator |
| 2 | validate | ForecastValidator |
| 3 | publish | ForecastPublisher |

## Dashboard 16

- Flow: `normalize`
- Handler: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Services.DashboardService16`
- Validator: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Strategies.DashboardStrategy16`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Telemetry.DashboardSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | DashboardCoordinator |
| 2 | validate | DashboardValidator |
| 3 | publish | DashboardPublisher |

## Model 17

- Flow: `sample`
- Handler: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Services.ModelService17`
- Validator: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Strategies.ModelStrategy17`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Telemetry.ModelSignal17`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ModelCoordinator |
| 2 | validate | ModelValidator |
| 3 | publish | ModelPublisher |

## Dataset 18

- Flow: `forecast`
- Handler: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Services.DatasetService18`
- Validator: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Strategies.DatasetStrategy18`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain02DatasetAssembler.Telemetry.DatasetSignal18`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | forecast | DatasetCoordinator |
| 2 | validate | DatasetValidator |
| 3 | publish | DatasetPublisher |

