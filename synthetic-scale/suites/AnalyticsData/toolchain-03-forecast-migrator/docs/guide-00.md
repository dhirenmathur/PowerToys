# Toolchain 03 Forecast Migrator

Toolchain 03 Forecast Migrator handles metrics pipelines, experiment analysis, datasets, and reporting workflows flows centered on experiment, series, forecast.

## Experiment 00

- Flow: `segment`
- Handler: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Services.ExperimentService00`
- Validator: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Strategies.ExperimentStrategy00`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Telemetry.ExperimentSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | ExperimentCoordinator |
| 2 | validate | ExperimentValidator |
| 3 | publish | ExperimentPublisher |

## Series 01

- Flow: `report`
- Handler: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Services.SeriesService01`
- Validator: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Strategies.SeriesStrategy01`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Telemetry.SeriesSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | SeriesCoordinator |
| 2 | validate | SeriesValidator |
| 3 | publish | SeriesPublisher |

## Forecast 02

- Flow: `materialize`
- Handler: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Services.ForecastService02`
- Validator: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Strategies.ForecastStrategy02`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Telemetry.ForecastSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | ForecastCoordinator |
| 2 | validate | ForecastValidator |
| 3 | publish | ForecastPublisher |

## Dashboard 03

- Flow: `normalize`
- Handler: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Services.DashboardService03`
- Validator: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Strategies.DashboardStrategy03`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Telemetry.DashboardSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | DashboardCoordinator |
| 2 | validate | DashboardValidator |
| 3 | publish | DashboardPublisher |

## Model 04

- Flow: `sample`
- Handler: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Services.ModelService04`
- Validator: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Strategies.ModelStrategy04`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Telemetry.ModelSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ModelCoordinator |
| 2 | validate | ModelValidator |
| 3 | publish | ModelPublisher |

## Baseline 05

- Flow: `compare`
- Handler: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Services.BaselineService05`
- Validator: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Strategies.BaselineStrategy05`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Telemetry.BaselineSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compare | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Experiment 06

- Flow: `segment`
- Handler: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Services.ExperimentService06`
- Validator: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Strategies.ExperimentStrategy06`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Telemetry.ExperimentSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | ExperimentCoordinator |
| 2 | validate | ExperimentValidator |
| 3 | publish | ExperimentPublisher |

## Series 07

- Flow: `report`
- Handler: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Services.SeriesService07`
- Validator: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Strategies.SeriesStrategy07`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Telemetry.SeriesSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | SeriesCoordinator |
| 2 | validate | SeriesValidator |
| 3 | publish | SeriesPublisher |

## Forecast 08

- Flow: `materialize`
- Handler: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Services.ForecastService08`
- Validator: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Strategies.ForecastStrategy08`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Telemetry.ForecastSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | ForecastCoordinator |
| 2 | validate | ForecastValidator |
| 3 | publish | ForecastPublisher |

## Dashboard 09

- Flow: `normalize`
- Handler: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Services.DashboardService09`
- Validator: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Strategies.DashboardStrategy09`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Telemetry.DashboardSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | DashboardCoordinator |
| 2 | validate | DashboardValidator |
| 3 | publish | DashboardPublisher |

## Model 10

- Flow: `sample`
- Handler: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Services.ModelService10`
- Validator: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Strategies.ModelStrategy10`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Telemetry.ModelSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ModelCoordinator |
| 2 | validate | ModelValidator |
| 3 | publish | ModelPublisher |

## Baseline 11

- Flow: `compare`
- Handler: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Services.BaselineService11`
- Validator: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Strategies.BaselineStrategy11`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Telemetry.BaselineSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compare | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Experiment 12

- Flow: `segment`
- Handler: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Services.ExperimentService12`
- Validator: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Strategies.ExperimentStrategy12`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Telemetry.ExperimentSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | ExperimentCoordinator |
| 2 | validate | ExperimentValidator |
| 3 | publish | ExperimentPublisher |

## Series 13

- Flow: `report`
- Handler: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Services.SeriesService13`
- Validator: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Strategies.SeriesStrategy13`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Telemetry.SeriesSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | SeriesCoordinator |
| 2 | validate | SeriesValidator |
| 3 | publish | SeriesPublisher |

## Forecast 14

- Flow: `materialize`
- Handler: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Services.ForecastService14`
- Validator: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Strategies.ForecastStrategy14`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Telemetry.ForecastSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | ForecastCoordinator |
| 2 | validate | ForecastValidator |
| 3 | publish | ForecastPublisher |

## Dashboard 15

- Flow: `normalize`
- Handler: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Services.DashboardService15`
- Validator: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Strategies.DashboardStrategy15`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Telemetry.DashboardSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | DashboardCoordinator |
| 2 | validate | DashboardValidator |
| 3 | publish | DashboardPublisher |

## Model 16

- Flow: `sample`
- Handler: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Services.ModelService16`
- Validator: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Strategies.ModelStrategy16`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Telemetry.ModelSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ModelCoordinator |
| 2 | validate | ModelValidator |
| 3 | publish | ModelPublisher |

## Baseline 17

- Flow: `compare`
- Handler: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Services.BaselineService17`
- Validator: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Strategies.BaselineStrategy17`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Telemetry.BaselineSignal17`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compare | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Experiment 18

- Flow: `segment`
- Handler: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Services.ExperimentService18`
- Validator: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Strategies.ExperimentStrategy18`
- Telemetry: `SyntheticScale.AnalyticsData.Toolchain03ForecastMigrator.Telemetry.ExperimentSignal18`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | ExperimentCoordinator |
| 2 | validate | ExperimentValidator |
| 3 | publish | ExperimentPublisher |

