# Interactive 05 Series Explorer

Interactive 05 Series Explorer handles metrics pipelines, experiment analysis, datasets, and reporting workflows flows centered on forecast, dashboard, model.

## Forecast 00

- Flow: `materialize`
- Handler: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Services.ForecastService00`
- Validator: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Strategies.ForecastStrategy00`
- Telemetry: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Telemetry.ForecastSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | ForecastCoordinator |
| 2 | validate | ForecastValidator |
| 3 | publish | ForecastPublisher |

## Dashboard 01

- Flow: `normalize`
- Handler: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Services.DashboardService01`
- Validator: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Strategies.DashboardStrategy01`
- Telemetry: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Telemetry.DashboardSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | DashboardCoordinator |
| 2 | validate | DashboardValidator |
| 3 | publish | DashboardPublisher |

## Model 02

- Flow: `sample`
- Handler: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Services.ModelService02`
- Validator: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Strategies.ModelStrategy02`
- Telemetry: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Telemetry.ModelSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ModelCoordinator |
| 2 | validate | ModelValidator |
| 3 | publish | ModelPublisher |

## Baseline 03

- Flow: `compare`
- Handler: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Services.BaselineService03`
- Validator: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Strategies.BaselineStrategy03`
- Telemetry: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Telemetry.BaselineSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compare | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Signal 04

- Flow: `aggregate`
- Handler: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Services.SignalService04`
- Validator: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Strategies.SignalStrategy04`
- Telemetry: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Telemetry.SignalSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | aggregate | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Trace 05

- Flow: `forecast`
- Handler: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Services.TraceService05`
- Validator: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Strategies.TraceStrategy05`
- Telemetry: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Telemetry.TraceSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | forecast | TraceCoordinator |
| 2 | validate | TraceValidator |
| 3 | publish | TracePublisher |

## Forecast 06

- Flow: `materialize`
- Handler: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Services.ForecastService06`
- Validator: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Strategies.ForecastStrategy06`
- Telemetry: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Telemetry.ForecastSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | ForecastCoordinator |
| 2 | validate | ForecastValidator |
| 3 | publish | ForecastPublisher |

## Dashboard 07

- Flow: `normalize`
- Handler: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Services.DashboardService07`
- Validator: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Strategies.DashboardStrategy07`
- Telemetry: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Telemetry.DashboardSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | DashboardCoordinator |
| 2 | validate | DashboardValidator |
| 3 | publish | DashboardPublisher |

## Model 08

- Flow: `sample`
- Handler: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Services.ModelService08`
- Validator: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Strategies.ModelStrategy08`
- Telemetry: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Telemetry.ModelSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ModelCoordinator |
| 2 | validate | ModelValidator |
| 3 | publish | ModelPublisher |

## Baseline 09

- Flow: `compare`
- Handler: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Services.BaselineService09`
- Validator: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Strategies.BaselineStrategy09`
- Telemetry: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Telemetry.BaselineSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compare | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Signal 10

- Flow: `aggregate`
- Handler: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Services.SignalService10`
- Validator: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Strategies.SignalStrategy10`
- Telemetry: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Telemetry.SignalSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | aggregate | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Trace 11

- Flow: `forecast`
- Handler: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Services.TraceService11`
- Validator: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Strategies.TraceStrategy11`
- Telemetry: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Telemetry.TraceSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | forecast | TraceCoordinator |
| 2 | validate | TraceValidator |
| 3 | publish | TracePublisher |

## Forecast 12

- Flow: `materialize`
- Handler: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Services.ForecastService12`
- Validator: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Strategies.ForecastStrategy12`
- Telemetry: `SyntheticScale.AnalyticsData.Interactive05SeriesExplorer.Telemetry.ForecastSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | ForecastCoordinator |
| 2 | validate | ForecastValidator |
| 3 | publish | ForecastPublisher |

