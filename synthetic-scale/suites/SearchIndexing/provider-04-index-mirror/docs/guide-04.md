# Provider 04 Index Mirror

Provider 04 Index Mirror handles indexing, catalog fusion, ranking, and graph-driven retrieval flows centered on shard, ranking, crawler.

## Shard 00

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Services.ShardService00`
- Validator: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Strategies.ShardStrategy00`
- Telemetry: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Telemetry.ShardSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 01

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Services.RankingService01`
- Validator: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Strategies.RankingStrategy01`
- Telemetry: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Telemetry.RankingSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 02

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Services.CrawlerService02`
- Validator: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Strategies.CrawlerStrategy02`
- Telemetry: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Telemetry.CrawlerSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 03

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Services.CorpusService03`
- Validator: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Strategies.CorpusStrategy03`
- Telemetry: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Telemetry.CorpusSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 04

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Services.GraphService04`
- Validator: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Strategies.GraphStrategy04`
- Telemetry: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Telemetry.GraphSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

## Signal 05

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Services.SignalService05`
- Validator: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Strategies.SignalStrategy05`
- Telemetry: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Telemetry.SignalSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Shard 06

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Services.ShardService06`
- Validator: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Strategies.ShardStrategy06`
- Telemetry: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Telemetry.ShardSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 07

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Services.RankingService07`
- Validator: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Strategies.RankingStrategy07`
- Telemetry: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Telemetry.RankingSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 08

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Services.CrawlerService08`
- Validator: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Strategies.CrawlerStrategy08`
- Telemetry: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Telemetry.CrawlerSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 09

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Services.CorpusService09`
- Validator: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Strategies.CorpusStrategy09`
- Telemetry: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Telemetry.CorpusSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 10

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Services.GraphService10`
- Validator: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Strategies.GraphStrategy10`
- Telemetry: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Telemetry.GraphSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

## Signal 11

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Services.SignalService11`
- Validator: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Strategies.SignalStrategy11`
- Telemetry: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Telemetry.SignalSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Shard 12

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Services.ShardService12`
- Validator: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Strategies.ShardStrategy12`
- Telemetry: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Telemetry.ShardSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 13

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Services.RankingService13`
- Validator: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Strategies.RankingStrategy13`
- Telemetry: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Telemetry.RankingSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 14

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Services.CrawlerService14`
- Validator: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Strategies.CrawlerStrategy14`
- Telemetry: `SyntheticScale.SearchIndexing.Provider04IndexMirror.Telemetry.CrawlerSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

