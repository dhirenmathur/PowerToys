# Connector 06 Signal Extension

Connector 06 Signal Extension handles metrics pipelines, experiment analysis, datasets, and reporting workflows flows centered on dashboard, model, baseline.

## Dashboard 00

- Flow: `normalize`
- Handler: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Services.DashboardService00`
- Validator: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Strategies.DashboardStrategy00`
- Telemetry: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Telemetry.DashboardSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | DashboardCoordinator |
| 2 | validate | DashboardValidator |
| 3 | publish | DashboardPublisher |

## Model 01

- Flow: `sample`
- Handler: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Services.ModelService01`
- Validator: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Strategies.ModelStrategy01`
- Telemetry: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Telemetry.ModelSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ModelCoordinator |
| 2 | validate | ModelValidator |
| 3 | publish | ModelPublisher |

## Baseline 02

- Flow: `compare`
- Handler: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Services.BaselineService02`
- Validator: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Strategies.BaselineStrategy02`
- Telemetry: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Telemetry.BaselineSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compare | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Signal 03

- Flow: `aggregate`
- Handler: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Services.SignalService03`
- Validator: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Strategies.SignalStrategy03`
- Telemetry: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Telemetry.SignalSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | aggregate | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Trace 04

- Flow: `forecast`
- Handler: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Services.TraceService04`
- Validator: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Strategies.TraceStrategy04`
- Telemetry: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Telemetry.TraceSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | forecast | TraceCoordinator |
| 2 | validate | TraceValidator |
| 3 | publish | TracePublisher |

## Audit 05

- Flow: `segment`
- Handler: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Services.AuditService05`
- Validator: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Strategies.AuditStrategy05`
- Telemetry: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Telemetry.AuditSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## Dashboard 06

- Flow: `normalize`
- Handler: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Services.DashboardService06`
- Validator: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Strategies.DashboardStrategy06`
- Telemetry: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Telemetry.DashboardSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | DashboardCoordinator |
| 2 | validate | DashboardValidator |
| 3 | publish | DashboardPublisher |

## Model 07

- Flow: `sample`
- Handler: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Services.ModelService07`
- Validator: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Strategies.ModelStrategy07`
- Telemetry: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Telemetry.ModelSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ModelCoordinator |
| 2 | validate | ModelValidator |
| 3 | publish | ModelPublisher |

## Baseline 08

- Flow: `compare`
- Handler: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Services.BaselineService08`
- Validator: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Strategies.BaselineStrategy08`
- Telemetry: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Telemetry.BaselineSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compare | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Signal 09

- Flow: `aggregate`
- Handler: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Services.SignalService09`
- Validator: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Strategies.SignalStrategy09`
- Telemetry: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Telemetry.SignalSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | aggregate | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Trace 10

- Flow: `forecast`
- Handler: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Services.TraceService10`
- Validator: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Strategies.TraceStrategy10`
- Telemetry: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Telemetry.TraceSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | forecast | TraceCoordinator |
| 2 | validate | TraceValidator |
| 3 | publish | TracePublisher |

## Audit 11

- Flow: `segment`
- Handler: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Services.AuditService11`
- Validator: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Strategies.AuditStrategy11`
- Telemetry: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Telemetry.AuditSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | AuditCoordinator |
| 2 | validate | AuditValidator |
| 3 | publish | AuditPublisher |

## Dashboard 12

- Flow: `normalize`
- Handler: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Services.DashboardService12`
- Validator: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Strategies.DashboardStrategy12`
- Telemetry: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Telemetry.DashboardSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | normalize | DashboardCoordinator |
| 2 | validate | DashboardValidator |
| 3 | publish | DashboardPublisher |

## Model 13

- Flow: `sample`
- Handler: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Services.ModelService13`
- Validator: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Strategies.ModelStrategy13`
- Telemetry: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Telemetry.ModelSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | sample | ModelCoordinator |
| 2 | validate | ModelValidator |
| 3 | publish | ModelPublisher |

## Baseline 14

- Flow: `compare`
- Handler: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Services.BaselineService14`
- Validator: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Strategies.BaselineStrategy14`
- Telemetry: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Telemetry.BaselineSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compare | BaselineCoordinator |
| 2 | validate | BaselineValidator |
| 3 | publish | BaselinePublisher |

## Signal 15

- Flow: `aggregate`
- Handler: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Services.SignalService15`
- Validator: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Strategies.SignalStrategy15`
- Telemetry: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Telemetry.SignalSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | aggregate | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Trace 16

- Flow: `forecast`
- Handler: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Services.TraceService16`
- Validator: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Strategies.TraceStrategy16`
- Telemetry: `SyntheticScale.AnalyticsData.Connector06SignalExtension.Telemetry.TraceSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | forecast | TraceCoordinator |
| 2 | validate | TraceValidator |
| 3 | publish | TracePublisher |

