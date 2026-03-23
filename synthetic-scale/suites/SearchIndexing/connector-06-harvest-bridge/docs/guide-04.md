# Connector 06 Harvest Bridge

Connector 06 Harvest Bridge handles indexing, catalog fusion, ranking, and graph-driven retrieval flows centered on crawler, corpus, graph.

## Crawler 00

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Services.CrawlerService00`
- Validator: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Strategies.CrawlerStrategy00`
- Telemetry: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Telemetry.CrawlerSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 01

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Services.CorpusService01`
- Validator: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Strategies.CorpusStrategy01`
- Telemetry: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Telemetry.CorpusSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 02

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Services.GraphService02`
- Validator: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Strategies.GraphStrategy02`
- Telemetry: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Telemetry.GraphSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

## Signal 03

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Services.SignalService03`
- Validator: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Strategies.SignalStrategy03`
- Telemetry: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Telemetry.SignalSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Snapshot 04

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Services.SnapshotService04`
- Validator: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Strategies.SnapshotStrategy04`
- Telemetry: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Telemetry.SnapshotSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | SnapshotCoordinator |
| 2 | validate | SnapshotValidator |
| 3 | publish | SnapshotPublisher |

## Merge 05

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Services.MergeService05`
- Validator: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Strategies.MergeStrategy05`
- Telemetry: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Telemetry.MergeSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | MergeCoordinator |
| 2 | validate | MergeValidator |
| 3 | publish | MergePublisher |

## Crawler 06

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Services.CrawlerService06`
- Validator: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Strategies.CrawlerStrategy06`
- Telemetry: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Telemetry.CrawlerSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 07

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Services.CorpusService07`
- Validator: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Strategies.CorpusStrategy07`
- Telemetry: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Telemetry.CorpusSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 08

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Services.GraphService08`
- Validator: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Strategies.GraphStrategy08`
- Telemetry: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Telemetry.GraphSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

## Signal 09

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Services.SignalService09`
- Validator: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Strategies.SignalStrategy09`
- Telemetry: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Telemetry.SignalSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Snapshot 10

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Services.SnapshotService10`
- Validator: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Strategies.SnapshotStrategy10`
- Telemetry: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Telemetry.SnapshotSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | SnapshotCoordinator |
| 2 | validate | SnapshotValidator |
| 3 | publish | SnapshotPublisher |

## Merge 11

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Services.MergeService11`
- Validator: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Strategies.MergeStrategy11`
- Telemetry: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Telemetry.MergeSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | MergeCoordinator |
| 2 | validate | MergeValidator |
| 3 | publish | MergePublisher |

## Crawler 12

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Services.CrawlerService12`
- Validator: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Strategies.CrawlerStrategy12`
- Telemetry: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Telemetry.CrawlerSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 13

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Services.CorpusService13`
- Validator: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Strategies.CorpusStrategy13`
- Telemetry: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Telemetry.CorpusSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 14

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Services.GraphService14`
- Validator: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Strategies.GraphStrategy14`
- Telemetry: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Telemetry.GraphSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

## Signal 15

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Services.SignalService15`
- Validator: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Strategies.SignalStrategy15`
- Telemetry: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Telemetry.SignalSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Snapshot 16

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Services.SnapshotService16`
- Validator: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Strategies.SnapshotStrategy16`
- Telemetry: `SyntheticScale.SearchIndexing.Connector06HarvestBridge.Telemetry.SnapshotSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | SnapshotCoordinator |
| 2 | validate | SnapshotValidator |
| 3 | publish | SnapshotPublisher |

