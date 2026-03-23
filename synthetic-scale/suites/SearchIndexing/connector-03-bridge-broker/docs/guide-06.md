# Connector 03 Bridge Broker

Connector 03 Bridge Broker handles indexing, catalog fusion, ranking, and graph-driven retrieval flows centered on segment, shard, ranking.

## Segment 00

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Services.SegmentService00`
- Validator: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Strategies.SegmentStrategy00`
- Telemetry: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Telemetry.SegmentSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | SegmentCoordinator |
| 2 | validate | SegmentValidator |
| 3 | publish | SegmentPublisher |

## Shard 01

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Services.ShardService01`
- Validator: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Strategies.ShardStrategy01`
- Telemetry: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Telemetry.ShardSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 02

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Services.RankingService02`
- Validator: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Strategies.RankingStrategy02`
- Telemetry: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Telemetry.RankingSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 03

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Services.CrawlerService03`
- Validator: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Strategies.CrawlerStrategy03`
- Telemetry: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Telemetry.CrawlerSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 04

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Services.CorpusService04`
- Validator: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Strategies.CorpusStrategy04`
- Telemetry: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Telemetry.CorpusSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 05

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Services.GraphService05`
- Validator: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Strategies.GraphStrategy05`
- Telemetry: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Telemetry.GraphSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

## Segment 06

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Services.SegmentService06`
- Validator: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Strategies.SegmentStrategy06`
- Telemetry: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Telemetry.SegmentSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | SegmentCoordinator |
| 2 | validate | SegmentValidator |
| 3 | publish | SegmentPublisher |

## Shard 07

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Services.ShardService07`
- Validator: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Strategies.ShardStrategy07`
- Telemetry: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Telemetry.ShardSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 08

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Services.RankingService08`
- Validator: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Strategies.RankingStrategy08`
- Telemetry: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Telemetry.RankingSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 09

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Services.CrawlerService09`
- Validator: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Strategies.CrawlerStrategy09`
- Telemetry: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Telemetry.CrawlerSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 10

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Services.CorpusService10`
- Validator: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Strategies.CorpusStrategy10`
- Telemetry: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Telemetry.CorpusSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 11

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Services.GraphService11`
- Validator: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Strategies.GraphStrategy11`
- Telemetry: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Telemetry.GraphSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

## Segment 12

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Services.SegmentService12`
- Validator: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Strategies.SegmentStrategy12`
- Telemetry: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Telemetry.SegmentSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | SegmentCoordinator |
| 2 | validate | SegmentValidator |
| 3 | publish | SegmentPublisher |

## Shard 13

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Services.ShardService13`
- Validator: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Strategies.ShardStrategy13`
- Telemetry: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Telemetry.ShardSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 14

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Services.RankingService14`
- Validator: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Strategies.RankingStrategy14`
- Telemetry: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Telemetry.RankingSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 15

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Services.CrawlerService15`
- Validator: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Strategies.CrawlerStrategy15`
- Telemetry: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Telemetry.CrawlerSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 16

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Services.CorpusService16`
- Validator: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Strategies.CorpusStrategy16`
- Telemetry: `SyntheticScale.SearchIndexing.Connector03BridgeBroker.Telemetry.CorpusSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

