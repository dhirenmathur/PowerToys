# Provider 05 Signal Catalog

Provider 05 Signal Catalog handles indexing, catalog fusion, ranking, and graph-driven retrieval flows centered on ranking, crawler, corpus.

## Ranking 00

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Services.RankingService00`
- Validator: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Strategies.RankingStrategy00`
- Telemetry: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Telemetry.RankingSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 01

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Services.CrawlerService01`
- Validator: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Strategies.CrawlerStrategy01`
- Telemetry: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Telemetry.CrawlerSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 02

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Services.CorpusService02`
- Validator: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Strategies.CorpusStrategy02`
- Telemetry: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Telemetry.CorpusSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 03

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Services.GraphService03`
- Validator: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Strategies.GraphStrategy03`
- Telemetry: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Telemetry.GraphSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

## Signal 04

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Services.SignalService04`
- Validator: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Strategies.SignalStrategy04`
- Telemetry: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Telemetry.SignalSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Snapshot 05

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Services.SnapshotService05`
- Validator: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Strategies.SnapshotStrategy05`
- Telemetry: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Telemetry.SnapshotSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | SnapshotCoordinator |
| 2 | validate | SnapshotValidator |
| 3 | publish | SnapshotPublisher |

## Ranking 06

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Services.RankingService06`
- Validator: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Strategies.RankingStrategy06`
- Telemetry: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Telemetry.RankingSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 07

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Services.CrawlerService07`
- Validator: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Strategies.CrawlerStrategy07`
- Telemetry: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Telemetry.CrawlerSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 08

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Services.CorpusService08`
- Validator: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Strategies.CorpusStrategy08`
- Telemetry: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Telemetry.CorpusSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 09

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Services.GraphService09`
- Validator: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Strategies.GraphStrategy09`
- Telemetry: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Telemetry.GraphSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

## Signal 10

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Services.SignalService10`
- Validator: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Strategies.SignalStrategy10`
- Telemetry: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Telemetry.SignalSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Snapshot 11

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Services.SnapshotService11`
- Validator: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Strategies.SnapshotStrategy11`
- Telemetry: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Telemetry.SnapshotSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | SnapshotCoordinator |
| 2 | validate | SnapshotValidator |
| 3 | publish | SnapshotPublisher |

## Ranking 12

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Services.RankingService12`
- Validator: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Strategies.RankingStrategy12`
- Telemetry: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Telemetry.RankingSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 13

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Services.CrawlerService13`
- Validator: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Strategies.CrawlerStrategy13`
- Telemetry: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Telemetry.CrawlerSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 14

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Services.CorpusService14`
- Validator: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Strategies.CorpusStrategy14`
- Telemetry: `SyntheticScale.SearchIndexing.Provider05SignalCatalog.Telemetry.CorpusSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

