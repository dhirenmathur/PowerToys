# Connector 03 Metrics Connector

Connector 03 Metrics Connector handles metrics pipelines, experiment analysis, datasets, and reporting workflows flows centered on experiment, series, forecast.

## Experiment 00

- Flow: `segment`
- Handler: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Services.ExperimentService00`
- Validator: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Strategies.ExperimentStrategy00`
- Telemetry: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Telemetry.ExperimentSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | ExperimentCoordinator |
| 2 | validate | ExperimentValidator |
| 3 | publish | ExperimentPublisher |

## Series 01

- Flow: `report`
- Handler: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Services.SeriesService01`
- Validator: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Strategies.SeriesStrategy01`
- Telemetry: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Telemetry.SeriesSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | SeriesCoordinator |
| 2 | validate | SeriesValidator |
| 3 | publish | SeriesPublisher |

## Forecast 02

- Flow: `materialize`
- Handler: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Services.ForecastService02`
- Validator: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Strategies.ForecastStrategy02`
- Telemetry: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Telemetry.ForecastSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | ForecastCoordinator |
| 2 | validate | ForecastValidator |
| 3 | publish | ForecastPublisher |

## Dashboard 03

- Flow: `normalize`
- Handler: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Services.DashboardService03`
- Validator: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Strategies.DashboardStrategy03`
- Telemetry: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Telemetry.DashboardSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | DashboardCoordinator |
| 2 | validate | DashboardValidator |
| 3 | publish | DashboardPublisher |

## Model 04

- Flow: `sample`
- Handler: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Services.ModelService04`
- Validator: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Strategies.ModelStrategy04`
- Telemetry: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Telemetry.ModelSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ModelCoordinator |
| 2 | validate | ModelValidator |
| 3 | publish | ModelPublisher |

## Baseline 05

- Flow: `compare`
- Handler: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Services.BaselineService05`
- Validator: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Strategies.BaselineStrategy05`
- Telemetry: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Telemetry.BaselineSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compare | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Experiment 06

- Flow: `segment`
- Handler: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Services.ExperimentService06`
- Validator: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Strategies.ExperimentStrategy06`
- Telemetry: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Telemetry.ExperimentSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | ExperimentCoordinator |
| 2 | validate | ExperimentValidator |
| 3 | publish | ExperimentPublisher |

## Series 07

- Flow: `report`
- Handler: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Services.SeriesService07`
- Validator: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Strategies.SeriesStrategy07`
- Telemetry: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Telemetry.SeriesSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | SeriesCoordinator |
| 2 | validate | SeriesValidator |
| 3 | publish | SeriesPublisher |

## Forecast 08

- Flow: `materialize`
- Handler: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Services.ForecastService08`
- Validator: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Strategies.ForecastStrategy08`
- Telemetry: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Telemetry.ForecastSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | ForecastCoordinator |
| 2 | validate | ForecastValidator |
| 3 | publish | ForecastPublisher |

## Dashboard 09

- Flow: `normalize`
- Handler: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Services.DashboardService09`
- Validator: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Strategies.DashboardStrategy09`
- Telemetry: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Telemetry.DashboardSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | DashboardCoordinator |
| 2 | validate | DashboardValidator |
| 3 | publish | DashboardPublisher |

## Model 10

- Flow: `sample`
- Handler: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Services.ModelService10`
- Validator: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Strategies.ModelStrategy10`
- Telemetry: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Telemetry.ModelSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ModelCoordinator |
| 2 | validate | ModelValidator |
| 3 | publish | ModelPublisher |

## Baseline 11

- Flow: `compare`
- Handler: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Services.BaselineService11`
- Validator: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Strategies.BaselineStrategy11`
- Telemetry: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Telemetry.BaselineSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compare | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Experiment 12

- Flow: `segment`
- Handler: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Services.ExperimentService12`
- Validator: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Strategies.ExperimentStrategy12`
- Telemetry: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Telemetry.ExperimentSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | ExperimentCoordinator |
| 2 | validate | ExperimentValidator |
| 3 | publish | ExperimentPublisher |

## Series 13

- Flow: `report`
- Handler: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Services.SeriesService13`
- Validator: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Strategies.SeriesStrategy13`
- Telemetry: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Telemetry.SeriesSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | SeriesCoordinator |
| 2 | validate | SeriesValidator |
| 3 | publish | SeriesPublisher |

## Forecast 14

- Flow: `materialize`
- Handler: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Services.ForecastService14`
- Validator: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Strategies.ForecastStrategy14`
- Telemetry: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Telemetry.ForecastSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | ForecastCoordinator |
| 2 | validate | ForecastValidator |
| 3 | publish | ForecastPublisher |

## Dashboard 15

- Flow: `normalize`
- Handler: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Services.DashboardService15`
- Validator: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Strategies.DashboardStrategy15`
- Telemetry: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Telemetry.DashboardSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | DashboardCoordinator |
| 2 | validate | DashboardValidator |
| 3 | publish | DashboardPublisher |

## Model 16

- Flow: `sample`
- Handler: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Services.ModelService16`
- Validator: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Strategies.ModelStrategy16`
- Telemetry: `SyntheticScale.AnalyticsData.Connector03MetricsConnector.Telemetry.ModelSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ModelCoordinator |
| 2 | validate | ModelValidator |
| 3 | publish | ModelPublisher |

