# Provider 06 Query Registry

Provider 06 Query Registry handles indexing, catalog fusion, ranking, and graph-driven retrieval flows centered on crawler, corpus, graph.

## Crawler 00

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Services.CrawlerService00`
- Validator: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Strategies.CrawlerStrategy00`
- Telemetry: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Telemetry.CrawlerSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 01

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Services.CorpusService01`
- Validator: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Strategies.CorpusStrategy01`
- Telemetry: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Telemetry.CorpusSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 02

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Services.GraphService02`
- Validator: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Strategies.GraphStrategy02`
- Telemetry: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Telemetry.GraphSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

## Signal 03

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Services.SignalService03`
- Validator: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Strategies.SignalStrategy03`
- Telemetry: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Telemetry.SignalSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Snapshot 04

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Services.SnapshotService04`
- Validator: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Strategies.SnapshotStrategy04`
- Telemetry: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Telemetry.SnapshotSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | SnapshotCoordinator |
| 2 | validate | SnapshotValidator |
| 3 | publish | SnapshotPublisher |

## Merge 05

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Services.MergeService05`
- Validator: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Strategies.MergeStrategy05`
- Telemetry: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Telemetry.MergeSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | MergeCoordinator |
| 2 | validate | MergeValidator |
| 3 | publish | MergePublisher |

## Crawler 06

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Services.CrawlerService06`
- Validator: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Strategies.CrawlerStrategy06`
- Telemetry: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Telemetry.CrawlerSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 07

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Services.CorpusService07`
- Validator: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Strategies.CorpusStrategy07`
- Telemetry: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Telemetry.CorpusSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 08

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Services.GraphService08`
- Validator: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Strategies.GraphStrategy08`
- Telemetry: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Telemetry.GraphSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

## Signal 09

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Services.SignalService09`
- Validator: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Strategies.SignalStrategy09`
- Telemetry: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Telemetry.SignalSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Snapshot 10

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Services.SnapshotService10`
- Validator: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Strategies.SnapshotStrategy10`
- Telemetry: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Telemetry.SnapshotSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | SnapshotCoordinator |
| 2 | validate | SnapshotValidator |
| 3 | publish | SnapshotPublisher |

## Merge 11

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Services.MergeService11`
- Validator: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Strategies.MergeStrategy11`
- Telemetry: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Telemetry.MergeSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | MergeCoordinator |
| 2 | validate | MergeValidator |
| 3 | publish | MergePublisher |

## Crawler 12

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Services.CrawlerService12`
- Validator: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Strategies.CrawlerStrategy12`
- Telemetry: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Telemetry.CrawlerSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 13

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Services.CorpusService13`
- Validator: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Strategies.CorpusStrategy13`
- Telemetry: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Telemetry.CorpusSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 14

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Services.GraphService14`
- Validator: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Strategies.GraphStrategy14`
- Telemetry: `SyntheticScale.SearchIndexing.Provider06QueryRegistry.Telemetry.GraphSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

