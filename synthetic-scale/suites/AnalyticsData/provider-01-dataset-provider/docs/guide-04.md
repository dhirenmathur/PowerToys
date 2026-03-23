# Provider 01 Dataset Provider

Provider 01 Dataset Provider handles metrics pipelines, experiment analysis, datasets, and reporting workflows flows centered on metric, dataset, experiment.

## Metric 00

- Flow: `aggregate`
- Handler: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Services.MetricService00`
- Validator: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Strategies.MetricStrategy00`
- Telemetry: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Telemetry.MetricSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | aggregate | MetricCoordinator |
| 2 | validate | MetricValidator |
| 3 | publish | MetricPublisher |

## Dataset 01

- Flow: `forecast`
- Handler: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Services.DatasetService01`
- Validator: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Strategies.DatasetStrategy01`
- Telemetry: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Telemetry.DatasetSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | forecast | DatasetCoordinator |
| 2 | validate | DatasetValidator |
| 3 | publish | DatasetPublisher |

## Experiment 02

- Flow: `segment`
- Handler: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Services.ExperimentService02`
- Validator: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Strategies.ExperimentStrategy02`
- Telemetry: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Telemetry.ExperimentSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | ExperimentCoordinator |
| 2 | validate | ExperimentValidator |
| 3 | publish | ExperimentPublisher |

## Series 03

- Flow: `report`
- Handler: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Services.SeriesService03`
- Validator: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Strategies.SeriesStrategy03`
- Telemetry: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Telemetry.SeriesSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | SeriesCoordinator |
| 2 | validate | SeriesValidator |
| 3 | publish | SeriesPublisher |

## Forecast 04

- Flow: `materialize`
- Handler: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Services.ForecastService04`
- Validator: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Strategies.ForecastStrategy04`
- Telemetry: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Telemetry.ForecastSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | ForecastCoordinator |
| 2 | validate | ForecastValidator |
| 3 | publish | ForecastPublisher |

## Dashboard 05

- Flow: `normalize`
- Handler: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Services.DashboardService05`
- Validator: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Strategies.DashboardStrategy05`
- Telemetry: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Telemetry.DashboardSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | DashboardCoordinator |
| 2 | validate | DashboardValidator |
| 3 | publish | DashboardPublisher |

## Metric 06

- Flow: `aggregate`
- Handler: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Services.MetricService06`
- Validator: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Strategies.MetricStrategy06`
- Telemetry: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Telemetry.MetricSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | aggregate | MetricCoordinator |
| 2 | validate | MetricValidator |
| 3 | publish | MetricPublisher |

## Dataset 07

- Flow: `forecast`
- Handler: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Services.DatasetService07`
- Validator: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Strategies.DatasetStrategy07`
- Telemetry: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Telemetry.DatasetSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | forecast | DatasetCoordinator |
| 2 | validate | DatasetValidator |
| 3 | publish | DatasetPublisher |

## Experiment 08

- Flow: `segment`
- Handler: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Services.ExperimentService08`
- Validator: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Strategies.ExperimentStrategy08`
- Telemetry: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Telemetry.ExperimentSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | ExperimentCoordinator |
| 2 | validate | ExperimentValidator |
| 3 | publish | ExperimentPublisher |

## Series 09

- Flow: `report`
- Handler: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Services.SeriesService09`
- Validator: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Strategies.SeriesStrategy09`
- Telemetry: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Telemetry.SeriesSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | SeriesCoordinator |
| 2 | validate | SeriesValidator |
| 3 | publish | SeriesPublisher |

## Forecast 10

- Flow: `materialize`
- Handler: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Services.ForecastService10`
- Validator: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Strategies.ForecastStrategy10`
- Telemetry: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Telemetry.ForecastSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | ForecastCoordinator |
| 2 | validate | ForecastValidator |
| 3 | publish | ForecastPublisher |

## Dashboard 11

- Flow: `normalize`
- Handler: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Services.DashboardService11`
- Validator: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Strategies.DashboardStrategy11`
- Telemetry: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Telemetry.DashboardSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | DashboardCoordinator |
| 2 | validate | DashboardValidator |
| 3 | publish | DashboardPublisher |

## Metric 12

- Flow: `aggregate`
- Handler: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Services.MetricService12`
- Validator: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Strategies.MetricStrategy12`
- Telemetry: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Telemetry.MetricSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | aggregate | MetricCoordinator |
| 2 | validate | MetricValidator |
| 3 | publish | MetricPublisher |

## Dataset 13

- Flow: `forecast`
- Handler: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Services.DatasetService13`
- Validator: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Strategies.DatasetStrategy13`
- Telemetry: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Telemetry.DatasetSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | forecast | DatasetCoordinator |
| 2 | validate | DatasetValidator |
| 3 | publish | DatasetPublisher |

## Experiment 14

- Flow: `segment`
- Handler: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Services.ExperimentService14`
- Validator: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Strategies.ExperimentStrategy14`
- Telemetry: `SyntheticScale.AnalyticsData.Provider01DatasetProvider.Telemetry.ExperimentSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | ExperimentCoordinator |
| 2 | validate | ExperimentValidator |
| 3 | publish | ExperimentPublisher |

