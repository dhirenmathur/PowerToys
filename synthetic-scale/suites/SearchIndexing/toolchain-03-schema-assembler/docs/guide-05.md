# Toolchain 03 Schema Assembler

Toolchain 03 Schema Assembler handles indexing, catalog fusion, ranking, and graph-driven retrieval flows centered on segment, shard, ranking.

## Segment 00

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Services.SegmentService00`
- Validator: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Strategies.SegmentStrategy00`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Telemetry.SegmentSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | SegmentCoordinator |
| 2 | validate | SegmentValidator |
| 3 | publish | SegmentPublisher |

## Shard 01

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Services.ShardService01`
- Validator: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Strategies.ShardStrategy01`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Telemetry.ShardSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 02

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Services.RankingService02`
- Validator: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Strategies.RankingStrategy02`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Telemetry.RankingSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 03

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Services.CrawlerService03`
- Validator: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Strategies.CrawlerStrategy03`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Telemetry.CrawlerSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 04

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Services.CorpusService04`
- Validator: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Strategies.CorpusStrategy04`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Telemetry.CorpusSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 05

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Services.GraphService05`
- Validator: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Strategies.GraphStrategy05`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Telemetry.GraphSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

## Segment 06

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Services.SegmentService06`
- Validator: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Strategies.SegmentStrategy06`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Telemetry.SegmentSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | SegmentCoordinator |
| 2 | validate | SegmentValidator |
| 3 | publish | SegmentPublisher |

## Shard 07

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Services.ShardService07`
- Validator: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Strategies.ShardStrategy07`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Telemetry.ShardSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 08

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Services.RankingService08`
- Validator: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Strategies.RankingStrategy08`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Telemetry.RankingSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 09

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Services.CrawlerService09`
- Validator: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Strategies.CrawlerStrategy09`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Telemetry.CrawlerSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 10

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Services.CorpusService10`
- Validator: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Strategies.CorpusStrategy10`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Telemetry.CorpusSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 11

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Services.GraphService11`
- Validator: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Strategies.GraphStrategy11`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Telemetry.GraphSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

## Segment 12

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Services.SegmentService12`
- Validator: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Strategies.SegmentStrategy12`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Telemetry.SegmentSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | SegmentCoordinator |
| 2 | validate | SegmentValidator |
| 3 | publish | SegmentPublisher |

## Shard 13

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Services.ShardService13`
- Validator: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Strategies.ShardStrategy13`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Telemetry.ShardSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 14

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Services.RankingService14`
- Validator: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Strategies.RankingStrategy14`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Telemetry.RankingSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 15

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Services.CrawlerService15`
- Validator: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Strategies.CrawlerStrategy15`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Telemetry.CrawlerSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 16

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Services.CorpusService16`
- Validator: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Strategies.CorpusStrategy16`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Telemetry.CorpusSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 17

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Services.GraphService17`
- Validator: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Strategies.GraphStrategy17`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Telemetry.GraphSignal17`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

## Segment 18

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Services.SegmentService18`
- Validator: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Strategies.SegmentStrategy18`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain03SchemaAssembler.Telemetry.SegmentSignal18`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | SegmentCoordinator |
| 2 | validate | SegmentValidator |
| 3 | publish | SegmentPublisher |

