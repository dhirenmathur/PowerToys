# Provider 03 Experiment Resolver

Provider 03 Experiment Resolver handles metrics pipelines, experiment analysis, datasets, and reporting workflows flows centered on experiment, series, forecast.

## Experiment 00

- Flow: `segment`
- Handler: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Services.ExperimentService00`
- Validator: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Strategies.ExperimentStrategy00`
- Telemetry: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Telemetry.ExperimentSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | ExperimentCoordinator |
| 2 | validate | ExperimentValidator |
| 3 | publish | ExperimentPublisher |

## Series 01

- Flow: `report`
- Handler: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Services.SeriesService01`
- Validator: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Strategies.SeriesStrategy01`
- Telemetry: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Telemetry.SeriesSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | SeriesCoordinator |
| 2 | validate | SeriesValidator |
| 3 | publish | SeriesPublisher |

## Forecast 02

- Flow: `materialize`
- Handler: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Services.ForecastService02`
- Validator: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Strategies.ForecastStrategy02`
- Telemetry: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Telemetry.ForecastSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | ForecastCoordinator |
| 2 | validate | ForecastValidator |
| 3 | publish | ForecastPublisher |

## Dashboard 03

- Flow: `normalize`
- Handler: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Services.DashboardService03`
- Validator: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Strategies.DashboardStrategy03`
- Telemetry: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Telemetry.DashboardSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | DashboardCoordinator |
| 2 | validate | DashboardValidator |
| 3 | publish | DashboardPublisher |

## Model 04

- Flow: `sample`
- Handler: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Services.ModelService04`
- Validator: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Strategies.ModelStrategy04`
- Telemetry: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Telemetry.ModelSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ModelCoordinator |
| 2 | validate | ModelValidator |
| 3 | publish | ModelPublisher |

## Baseline 05

- Flow: `compare`
- Handler: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Services.BaselineService05`
- Validator: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Strategies.BaselineStrategy05`
- Telemetry: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Telemetry.BaselineSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compare | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Experiment 06

- Flow: `segment`
- Handler: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Services.ExperimentService06`
- Validator: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Strategies.ExperimentStrategy06`
- Telemetry: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Telemetry.ExperimentSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | ExperimentCoordinator |
| 2 | validate | ExperimentValidator |
| 3 | publish | ExperimentPublisher |

## Series 07

- Flow: `report`
- Handler: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Services.SeriesService07`
- Validator: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Strategies.SeriesStrategy07`
- Telemetry: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Telemetry.SeriesSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | SeriesCoordinator |
| 2 | validate | SeriesValidator |
| 3 | publish | SeriesPublisher |

## Forecast 08

- Flow: `materialize`
- Handler: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Services.ForecastService08`
- Validator: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Strategies.ForecastStrategy08`
- Telemetry: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Telemetry.ForecastSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | ForecastCoordinator |
| 2 | validate | ForecastValidator |
| 3 | publish | ForecastPublisher |

## Dashboard 09

- Flow: `normalize`
- Handler: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Services.DashboardService09`
- Validator: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Strategies.DashboardStrategy09`
- Telemetry: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Telemetry.DashboardSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | DashboardCoordinator |
| 2 | validate | DashboardValidator |
| 3 | publish | DashboardPublisher |

## Model 10

- Flow: `sample`
- Handler: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Services.ModelService10`
- Validator: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Strategies.ModelStrategy10`
- Telemetry: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Telemetry.ModelSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ModelCoordinator |
| 2 | validate | ModelValidator |
| 3 | publish | ModelPublisher |

## Baseline 11

- Flow: `compare`
- Handler: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Services.BaselineService11`
- Validator: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Strategies.BaselineStrategy11`
- Telemetry: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Telemetry.BaselineSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compare | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Experiment 12

- Flow: `segment`
- Handler: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Services.ExperimentService12`
- Validator: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Strategies.ExperimentStrategy12`
- Telemetry: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Telemetry.ExperimentSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | ExperimentCoordinator |
| 2 | validate | ExperimentValidator |
| 3 | publish | ExperimentPublisher |

## Series 13

- Flow: `report`
- Handler: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Services.SeriesService13`
- Validator: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Strategies.SeriesStrategy13`
- Telemetry: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Telemetry.SeriesSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | SeriesCoordinator |
| 2 | validate | SeriesValidator |
| 3 | publish | SeriesPublisher |

## Forecast 14

- Flow: `materialize`
- Handler: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Services.ForecastService14`
- Validator: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Strategies.ForecastStrategy14`
- Telemetry: `SyntheticScale.AnalyticsData.Provider03ExperimentResolver.Telemetry.ForecastSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | ForecastCoordinator |
| 2 | validate | ForecastValidator |
| 3 | publish | ForecastPublisher |

