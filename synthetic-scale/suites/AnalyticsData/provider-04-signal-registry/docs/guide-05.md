# Provider 04 Signal Registry

Provider 04 Signal Registry handles metrics pipelines, experiment analysis, datasets, and reporting workflows flows centered on series, forecast, dashboard.

## Series 00

- Flow: `report`
- Handler: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Services.SeriesService00`
- Validator: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Strategies.SeriesStrategy00`
- Telemetry: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Telemetry.SeriesSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | SeriesCoordinator |
| 2 | validate | SeriesValidator |
| 3 | publish | SeriesPublisher |

## Forecast 01

- Flow: `materialize`
- Handler: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Services.ForecastService01`
- Validator: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Strategies.ForecastStrategy01`
- Telemetry: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Telemetry.ForecastSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | ForecastCoordinator |
| 2 | validate | ForecastValidator |
| 3 | publish | ForecastPublisher |

## Dashboard 02

- Flow: `normalize`
- Handler: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Services.DashboardService02`
- Validator: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Strategies.DashboardStrategy02`
- Telemetry: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Telemetry.DashboardSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | DashboardCoordinator |
| 2 | validate | DashboardValidator |
| 3 | publish | DashboardPublisher |

## Model 03

- Flow: `sample`
- Handler: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Services.ModelService03`
- Validator: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Strategies.ModelStrategy03`
- Telemetry: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Telemetry.ModelSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ModelCoordinator |
| 2 | validate | ModelValidator |
| 3 | publish | ModelPublisher |

## Baseline 04

- Flow: `compare`
- Handler: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Services.BaselineService04`
- Validator: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Strategies.BaselineStrategy04`
- Telemetry: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Telemetry.BaselineSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compare | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Signal 05

- Flow: `aggregate`
- Handler: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Services.SignalService05`
- Validator: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Strategies.SignalStrategy05`
- Telemetry: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Telemetry.SignalSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | aggregate | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Series 06

- Flow: `report`
- Handler: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Services.SeriesService06`
- Validator: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Strategies.SeriesStrategy06`
- Telemetry: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Telemetry.SeriesSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | SeriesCoordinator |
| 2 | validate | SeriesValidator |
| 3 | publish | SeriesPublisher |

## Forecast 07

- Flow: `materialize`
- Handler: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Services.ForecastService07`
- Validator: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Strategies.ForecastStrategy07`
- Telemetry: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Telemetry.ForecastSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | ForecastCoordinator |
| 2 | validate | ForecastValidator |
| 3 | publish | ForecastPublisher |

## Dashboard 08

- Flow: `normalize`
- Handler: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Services.DashboardService08`
- Validator: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Strategies.DashboardStrategy08`
- Telemetry: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Telemetry.DashboardSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | DashboardCoordinator |
| 2 | validate | DashboardValidator |
| 3 | publish | DashboardPublisher |

## Model 09

- Flow: `sample`
- Handler: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Services.ModelService09`
- Validator: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Strategies.ModelStrategy09`
- Telemetry: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Telemetry.ModelSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ModelCoordinator |
| 2 | validate | ModelValidator |
| 3 | publish | ModelPublisher |

## Baseline 10

- Flow: `compare`
- Handler: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Services.BaselineService10`
- Validator: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Strategies.BaselineStrategy10`
- Telemetry: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Telemetry.BaselineSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compare | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Signal 11

- Flow: `aggregate`
- Handler: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Services.SignalService11`
- Validator: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Strategies.SignalStrategy11`
- Telemetry: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Telemetry.SignalSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | aggregate | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Series 12

- Flow: `report`
- Handler: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Services.SeriesService12`
- Validator: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Strategies.SeriesStrategy12`
- Telemetry: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Telemetry.SeriesSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | report | SeriesCoordinator |
| 2 | validate | SeriesValidator |
| 3 | publish | SeriesPublisher |

## Forecast 13

- Flow: `materialize`
- Handler: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Services.ForecastService13`
- Validator: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Strategies.ForecastStrategy13`
- Telemetry: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Telemetry.ForecastSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | ForecastCoordinator |
| 2 | validate | ForecastValidator |
| 3 | publish | ForecastPublisher |

## Dashboard 14

- Flow: `normalize`
- Handler: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Services.DashboardService14`
- Validator: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Strategies.DashboardStrategy14`
- Telemetry: `SyntheticScale.AnalyticsData.Provider04SignalRegistry.Telemetry.DashboardSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | DashboardCoordinator |
| 2 | validate | DashboardValidator |
| 3 | publish | DashboardPublisher |

