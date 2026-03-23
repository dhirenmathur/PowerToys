# Connector 04 Query Connector

Connector 04 Query Connector handles indexing, catalog fusion, ranking, and graph-driven retrieval flows centered on shard, ranking, crawler.

## Shard 00

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Services.ShardService00`
- Validator: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Strategies.ShardStrategy00`
- Telemetry: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Telemetry.ShardSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 01

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Services.RankingService01`
- Validator: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Strategies.RankingStrategy01`
- Telemetry: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Telemetry.RankingSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 02

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Services.CrawlerService02`
- Validator: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Strategies.CrawlerStrategy02`
- Telemetry: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Telemetry.CrawlerSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 03

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Services.CorpusService03`
- Validator: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Strategies.CorpusStrategy03`
- Telemetry: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Telemetry.CorpusSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 04

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Services.GraphService04`
- Validator: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Strategies.GraphStrategy04`
- Telemetry: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Telemetry.GraphSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

## Signal 05

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Services.SignalService05`
- Validator: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Strategies.SignalStrategy05`
- Telemetry: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Telemetry.SignalSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Shard 06

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Services.ShardService06`
- Validator: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Strategies.ShardStrategy06`
- Telemetry: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Telemetry.ShardSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 07

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Services.RankingService07`
- Validator: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Strategies.RankingStrategy07`
- Telemetry: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Telemetry.RankingSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 08

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Services.CrawlerService08`
- Validator: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Strategies.CrawlerStrategy08`
- Telemetry: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Telemetry.CrawlerSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 09

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Services.CorpusService09`
- Validator: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Strategies.CorpusStrategy09`
- Telemetry: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Telemetry.CorpusSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 10

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Services.GraphService10`
- Validator: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Strategies.GraphStrategy10`
- Telemetry: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Telemetry.GraphSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

## Signal 11

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Services.SignalService11`
- Validator: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Strategies.SignalStrategy11`
- Telemetry: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Telemetry.SignalSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Shard 12

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Services.ShardService12`
- Validator: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Strategies.ShardStrategy12`
- Telemetry: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Telemetry.ShardSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 13

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Services.RankingService13`
- Validator: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Strategies.RankingStrategy13`
- Telemetry: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Telemetry.RankingSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 14

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Services.CrawlerService14`
- Validator: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Strategies.CrawlerStrategy14`
- Telemetry: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Telemetry.CrawlerSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 15

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Services.CorpusService15`
- Validator: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Strategies.CorpusStrategy15`
- Telemetry: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Telemetry.CorpusSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 16

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Services.GraphService16`
- Validator: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Strategies.GraphStrategy16`
- Telemetry: `SyntheticScale.SearchIndexing.Connector04QueryConnector.Telemetry.GraphSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

