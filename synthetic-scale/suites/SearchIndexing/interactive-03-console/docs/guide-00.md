# Interactive 03 Console

Interactive 03 Console handles indexing, catalog fusion, ranking, and graph-driven retrieval flows centered on segment, shard, ranking.

## Segment 00

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Interactive03Console.Services.SegmentService00`
- Validator: `SyntheticScale.SearchIndexing.Interactive03Console.Strategies.SegmentStrategy00`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive03Console.Telemetry.SegmentSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | SegmentCoordinator |
| 2 | validate | SegmentValidator |
| 3 | publish | SegmentPublisher |

## Shard 01

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Interactive03Console.Services.ShardService01`
- Validator: `SyntheticScale.SearchIndexing.Interactive03Console.Strategies.ShardStrategy01`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive03Console.Telemetry.ShardSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 02

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Interactive03Console.Services.RankingService02`
- Validator: `SyntheticScale.SearchIndexing.Interactive03Console.Strategies.RankingStrategy02`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive03Console.Telemetry.RankingSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 03

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Interactive03Console.Services.CrawlerService03`
- Validator: `SyntheticScale.SearchIndexing.Interactive03Console.Strategies.CrawlerStrategy03`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive03Console.Telemetry.CrawlerSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 04

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Interactive03Console.Services.CorpusService04`
- Validator: `SyntheticScale.SearchIndexing.Interactive03Console.Strategies.CorpusStrategy04`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive03Console.Telemetry.CorpusSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 05

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Interactive03Console.Services.GraphService05`
- Validator: `SyntheticScale.SearchIndexing.Interactive03Console.Strategies.GraphStrategy05`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive03Console.Telemetry.GraphSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

## Segment 06

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Interactive03Console.Services.SegmentService06`
- Validator: `SyntheticScale.SearchIndexing.Interactive03Console.Strategies.SegmentStrategy06`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive03Console.Telemetry.SegmentSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | SegmentCoordinator |
| 2 | validate | SegmentValidator |
| 3 | publish | SegmentPublisher |

## Shard 07

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Interactive03Console.Services.ShardService07`
- Validator: `SyntheticScale.SearchIndexing.Interactive03Console.Strategies.ShardStrategy07`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive03Console.Telemetry.ShardSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 08

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Interactive03Console.Services.RankingService08`
- Validator: `SyntheticScale.SearchIndexing.Interactive03Console.Strategies.RankingStrategy08`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive03Console.Telemetry.RankingSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 09

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Interactive03Console.Services.CrawlerService09`
- Validator: `SyntheticScale.SearchIndexing.Interactive03Console.Strategies.CrawlerStrategy09`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive03Console.Telemetry.CrawlerSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 10

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Interactive03Console.Services.CorpusService10`
- Validator: `SyntheticScale.SearchIndexing.Interactive03Console.Strategies.CorpusStrategy10`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive03Console.Telemetry.CorpusSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 11

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Interactive03Console.Services.GraphService11`
- Validator: `SyntheticScale.SearchIndexing.Interactive03Console.Strategies.GraphStrategy11`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive03Console.Telemetry.GraphSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

## Segment 12

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Interactive03Console.Services.SegmentService12`
- Validator: `SyntheticScale.SearchIndexing.Interactive03Console.Strategies.SegmentStrategy12`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive03Console.Telemetry.SegmentSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | SegmentCoordinator |
| 2 | validate | SegmentValidator |
| 3 | publish | SegmentPublisher |

