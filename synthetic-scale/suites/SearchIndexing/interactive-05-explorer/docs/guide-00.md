# Interactive 05 Explorer

Interactive 05 Explorer handles indexing, catalog fusion, ranking, and graph-driven retrieval flows centered on ranking, crawler, corpus.

## Ranking 00

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Interactive05Explorer.Services.RankingService00`
- Validator: `SyntheticScale.SearchIndexing.Interactive05Explorer.Strategies.RankingStrategy00`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive05Explorer.Telemetry.RankingSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 01

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Interactive05Explorer.Services.CrawlerService01`
- Validator: `SyntheticScale.SearchIndexing.Interactive05Explorer.Strategies.CrawlerStrategy01`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive05Explorer.Telemetry.CrawlerSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 02

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Interactive05Explorer.Services.CorpusService02`
- Validator: `SyntheticScale.SearchIndexing.Interactive05Explorer.Strategies.CorpusStrategy02`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive05Explorer.Telemetry.CorpusSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 03

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Interactive05Explorer.Services.GraphService03`
- Validator: `SyntheticScale.SearchIndexing.Interactive05Explorer.Strategies.GraphStrategy03`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive05Explorer.Telemetry.GraphSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

## Signal 04

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Interactive05Explorer.Services.SignalService04`
- Validator: `SyntheticScale.SearchIndexing.Interactive05Explorer.Strategies.SignalStrategy04`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive05Explorer.Telemetry.SignalSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Snapshot 05

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Interactive05Explorer.Services.SnapshotService05`
- Validator: `SyntheticScale.SearchIndexing.Interactive05Explorer.Strategies.SnapshotStrategy05`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive05Explorer.Telemetry.SnapshotSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | SnapshotCoordinator |
| 2 | validate | SnapshotValidator |
| 3 | publish | SnapshotPublisher |

## Ranking 06

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Interactive05Explorer.Services.RankingService06`
- Validator: `SyntheticScale.SearchIndexing.Interactive05Explorer.Strategies.RankingStrategy06`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive05Explorer.Telemetry.RankingSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 07

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Interactive05Explorer.Services.CrawlerService07`
- Validator: `SyntheticScale.SearchIndexing.Interactive05Explorer.Strategies.CrawlerStrategy07`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive05Explorer.Telemetry.CrawlerSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 08

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Interactive05Explorer.Services.CorpusService08`
- Validator: `SyntheticScale.SearchIndexing.Interactive05Explorer.Strategies.CorpusStrategy08`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive05Explorer.Telemetry.CorpusSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 09

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Interactive05Explorer.Services.GraphService09`
- Validator: `SyntheticScale.SearchIndexing.Interactive05Explorer.Strategies.GraphStrategy09`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive05Explorer.Telemetry.GraphSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

## Signal 10

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Interactive05Explorer.Services.SignalService10`
- Validator: `SyntheticScale.SearchIndexing.Interactive05Explorer.Strategies.SignalStrategy10`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive05Explorer.Telemetry.SignalSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Snapshot 11

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Interactive05Explorer.Services.SnapshotService11`
- Validator: `SyntheticScale.SearchIndexing.Interactive05Explorer.Strategies.SnapshotStrategy11`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive05Explorer.Telemetry.SnapshotSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | SnapshotCoordinator |
| 2 | validate | SnapshotValidator |
| 3 | publish | SnapshotPublisher |

## Ranking 12

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Interactive05Explorer.Services.RankingService12`
- Validator: `SyntheticScale.SearchIndexing.Interactive05Explorer.Strategies.RankingStrategy12`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive05Explorer.Telemetry.RankingSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

