# Toolchain 04 Replay Migrator

Toolchain 04 Replay Migrator handles indexing, catalog fusion, ranking, and graph-driven retrieval flows centered on shard, ranking, crawler.

## Shard 00

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Services.ShardService00`
- Validator: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Strategies.ShardStrategy00`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Telemetry.ShardSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 01

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Services.RankingService01`
- Validator: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Strategies.RankingStrategy01`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Telemetry.RankingSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 02

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Services.CrawlerService02`
- Validator: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Strategies.CrawlerStrategy02`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Telemetry.CrawlerSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 03

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Services.CorpusService03`
- Validator: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Strategies.CorpusStrategy03`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Telemetry.CorpusSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 04

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Services.GraphService04`
- Validator: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Strategies.GraphStrategy04`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Telemetry.GraphSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

## Signal 05

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Services.SignalService05`
- Validator: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Strategies.SignalStrategy05`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Telemetry.SignalSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Shard 06

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Services.ShardService06`
- Validator: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Strategies.ShardStrategy06`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Telemetry.ShardSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 07

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Services.RankingService07`
- Validator: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Strategies.RankingStrategy07`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Telemetry.RankingSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 08

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Services.CrawlerService08`
- Validator: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Strategies.CrawlerStrategy08`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Telemetry.CrawlerSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 09

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Services.CorpusService09`
- Validator: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Strategies.CorpusStrategy09`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Telemetry.CorpusSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 10

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Services.GraphService10`
- Validator: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Strategies.GraphStrategy10`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Telemetry.GraphSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

## Signal 11

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Services.SignalService11`
- Validator: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Strategies.SignalStrategy11`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Telemetry.SignalSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Shard 12

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Services.ShardService12`
- Validator: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Strategies.ShardStrategy12`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Telemetry.ShardSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 13

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Services.RankingService13`
- Validator: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Strategies.RankingStrategy13`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Telemetry.RankingSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 14

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Services.CrawlerService14`
- Validator: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Strategies.CrawlerStrategy14`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Telemetry.CrawlerSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 15

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Services.CorpusService15`
- Validator: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Strategies.CorpusStrategy15`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Telemetry.CorpusSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 16

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Services.GraphService16`
- Validator: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Strategies.GraphStrategy16`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Telemetry.GraphSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

## Signal 17

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Services.SignalService17`
- Validator: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Strategies.SignalStrategy17`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Telemetry.SignalSignal17`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Shard 18

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Services.ShardService18`
- Validator: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Strategies.ShardStrategy18`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain04ReplayMigrator.Telemetry.ShardSignal18`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

