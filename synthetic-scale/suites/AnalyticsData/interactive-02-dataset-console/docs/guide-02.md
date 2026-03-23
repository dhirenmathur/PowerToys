# Interactive 02 Dataset Console

Interactive 02 Dataset Console handles metrics pipelines, experiment analysis, datasets, and reporting workflows flows centered on dataset, experiment, series.

## Dataset 00

- Flow: `forecast`
- Handler: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Services.DatasetService00`
- Validator: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Strategies.DatasetStrategy00`
- Telemetry: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Telemetry.DatasetSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | forecast | DatasetCoordinator |
| 2 | validate | DatasetValidator |
| 3 | publish | DatasetPublisher |

## Experiment 01

- Flow: `segment`
- Handler: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Services.ExperimentService01`
- Validator: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Strategies.ExperimentStrategy01`
- Telemetry: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Telemetry.ExperimentSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | ExperimentCoordinator |
| 2 | validate | ExperimentValidator |
| 3 | publish | ExperimentPublisher |

## Series 02

- Flow: `report`
- Handler: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Services.SeriesService02`
- Validator: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Strategies.SeriesStrategy02`
- Telemetry: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Telemetry.SeriesSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | SeriesCoordinator |
| 2 | validate | SeriesValidator |
| 3 | publish | SeriesPublisher |

## Forecast 03

- Flow: `materialize`
- Handler: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Services.ForecastService03`
- Validator: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Strategies.ForecastStrategy03`
- Telemetry: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Telemetry.ForecastSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | ForecastCoordinator |
| 2 | validate | ForecastValidator |
| 3 | publish | ForecastPublisher |

## Dashboard 04

- Flow: `normalize`
- Handler: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Services.DashboardService04`
- Validator: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Strategies.DashboardStrategy04`
- Telemetry: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Telemetry.DashboardSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | DashboardCoordinator |
| 2 | validate | DashboardValidator |
| 3 | publish | DashboardPublisher |

## Model 05

- Flow: `sample`
- Handler: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Services.ModelService05`
- Validator: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Strategies.ModelStrategy05`
- Telemetry: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Telemetry.ModelSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ModelCoordinator |
| 2 | validate | ModelValidator |
| 3 | publish | ModelPublisher |

## Dataset 06

- Flow: `forecast`
- Handler: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Services.DatasetService06`
- Validator: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Strategies.DatasetStrategy06`
- Telemetry: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Telemetry.DatasetSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | forecast | DatasetCoordinator |
| 2 | validate | DatasetValidator |
| 3 | publish | DatasetPublisher |

## Experiment 07

- Flow: `segment`
- Handler: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Services.ExperimentService07`
- Validator: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Strategies.ExperimentStrategy07`
- Telemetry: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Telemetry.ExperimentSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | ExperimentCoordinator |
| 2 | validate | ExperimentValidator |
| 3 | publish | ExperimentPublisher |

## Series 08

- Flow: `report`
- Handler: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Services.SeriesService08`
- Validator: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Strategies.SeriesStrategy08`
- Telemetry: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Telemetry.SeriesSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | SeriesCoordinator |
| 2 | validate | SeriesValidator |
| 3 | publish | SeriesPublisher |

## Forecast 09

- Flow: `materialize`
- Handler: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Services.ForecastService09`
- Validator: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Strategies.ForecastStrategy09`
- Telemetry: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Telemetry.ForecastSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | ForecastCoordinator |
| 2 | validate | ForecastValidator |
| 3 | publish | ForecastPublisher |

## Dashboard 10

- Flow: `normalize`
- Handler: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Services.DashboardService10`
- Validator: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Strategies.DashboardStrategy10`
- Telemetry: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Telemetry.DashboardSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | DashboardCoordinator |
| 2 | validate | DashboardValidator |
| 3 | publish | DashboardPublisher |

## Model 11

- Flow: `sample`
- Handler: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Services.ModelService11`
- Validator: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Strategies.ModelStrategy11`
- Telemetry: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Telemetry.ModelSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ModelCoordinator |
| 2 | validate | ModelValidator |
| 3 | publish | ModelPublisher |

## Dataset 12

- Flow: `forecast`
- Handler: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Services.DatasetService12`
- Validator: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Strategies.DatasetStrategy12`
- Telemetry: `SyntheticScale.AnalyticsData.Interactive02DatasetConsole.Telemetry.DatasetSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | forecast | DatasetCoordinator |
| 2 | validate | DatasetValidator |
| 3 | publish | DatasetPublisher |

