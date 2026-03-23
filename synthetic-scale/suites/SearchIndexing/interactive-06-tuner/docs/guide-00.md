# Interactive 06 Tuner

Interactive 06 Tuner handles indexing, catalog fusion, ranking, and graph-driven retrieval flows centered on crawler, corpus, graph.

## Crawler 00

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Interactive06Tuner.Services.CrawlerService00`
- Validator: `SyntheticScale.SearchIndexing.Interactive06Tuner.Strategies.CrawlerStrategy00`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive06Tuner.Telemetry.CrawlerSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 01

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Interactive06Tuner.Services.CorpusService01`
- Validator: `SyntheticScale.SearchIndexing.Interactive06Tuner.Strategies.CorpusStrategy01`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive06Tuner.Telemetry.CorpusSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 02

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Interactive06Tuner.Services.GraphService02`
- Validator: `SyntheticScale.SearchIndexing.Interactive06Tuner.Strategies.GraphStrategy02`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive06Tuner.Telemetry.GraphSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

## Signal 03

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Interactive06Tuner.Services.SignalService03`
- Validator: `SyntheticScale.SearchIndexing.Interactive06Tuner.Strategies.SignalStrategy03`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive06Tuner.Telemetry.SignalSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Snapshot 04

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Interactive06Tuner.Services.SnapshotService04`
- Validator: `SyntheticScale.SearchIndexing.Interactive06Tuner.Strategies.SnapshotStrategy04`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive06Tuner.Telemetry.SnapshotSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | SnapshotCoordinator |
| 2 | validate | SnapshotValidator |
| 3 | publish | SnapshotPublisher |

## Merge 05

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Interactive06Tuner.Services.MergeService05`
- Validator: `SyntheticScale.SearchIndexing.Interactive06Tuner.Strategies.MergeStrategy05`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive06Tuner.Telemetry.MergeSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | MergeCoordinator |
| 2 | validate | MergeValidator |
| 3 | publish | MergePublisher |

## Crawler 06

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Interactive06Tuner.Services.CrawlerService06`
- Validator: `SyntheticScale.SearchIndexing.Interactive06Tuner.Strategies.CrawlerStrategy06`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive06Tuner.Telemetry.CrawlerSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 07

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Interactive06Tuner.Services.CorpusService07`
- Validator: `SyntheticScale.SearchIndexing.Interactive06Tuner.Strategies.CorpusStrategy07`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive06Tuner.Telemetry.CorpusSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 08

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Interactive06Tuner.Services.GraphService08`
- Validator: `SyntheticScale.SearchIndexing.Interactive06Tuner.Strategies.GraphStrategy08`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive06Tuner.Telemetry.GraphSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

## Signal 09

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Interactive06Tuner.Services.SignalService09`
- Validator: `SyntheticScale.SearchIndexing.Interactive06Tuner.Strategies.SignalStrategy09`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive06Tuner.Telemetry.SignalSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Snapshot 10

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Interactive06Tuner.Services.SnapshotService10`
- Validator: `SyntheticScale.SearchIndexing.Interactive06Tuner.Strategies.SnapshotStrategy10`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive06Tuner.Telemetry.SnapshotSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | SnapshotCoordinator |
| 2 | validate | SnapshotValidator |
| 3 | publish | SnapshotPublisher |

## Merge 11

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Interactive06Tuner.Services.MergeService11`
- Validator: `SyntheticScale.SearchIndexing.Interactive06Tuner.Strategies.MergeStrategy11`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive06Tuner.Telemetry.MergeSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | MergeCoordinator |
| 2 | validate | MergeValidator |
| 3 | publish | MergePublisher |

## Crawler 12

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Interactive06Tuner.Services.CrawlerService12`
- Validator: `SyntheticScale.SearchIndexing.Interactive06Tuner.Strategies.CrawlerStrategy12`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive06Tuner.Telemetry.CrawlerSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

