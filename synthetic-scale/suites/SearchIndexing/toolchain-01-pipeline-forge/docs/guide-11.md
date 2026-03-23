# Toolchain 01 Pipeline Forge

Toolchain 01 Pipeline Forge handles indexing, catalog fusion, ranking, and graph-driven retrieval flows centered on query, catalog, segment.

## Query 00

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Services.QueryService00`
- Validator: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Strategies.QueryStrategy00`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Telemetry.QuerySignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | QueryCoordinator |
| 2 | validate | QueryValidator |
| 3 | publish | QueryPublisher |

## Catalog 01

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Services.CatalogService01`
- Validator: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Strategies.CatalogStrategy01`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Telemetry.CatalogSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | CatalogCoordinator |
| 2 | validate | CatalogValidator |
| 3 | publish | CatalogPublisher |

## Segment 02

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Services.SegmentService02`
- Validator: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Strategies.SegmentStrategy02`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Telemetry.SegmentSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | SegmentCoordinator |
| 2 | validate | SegmentValidator |
| 3 | publish | SegmentPublisher |

## Shard 03

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Services.ShardService03`
- Validator: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Strategies.ShardStrategy03`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Telemetry.ShardSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 04

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Services.RankingService04`
- Validator: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Strategies.RankingStrategy04`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Telemetry.RankingSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 05

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Services.CrawlerService05`
- Validator: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Strategies.CrawlerStrategy05`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Telemetry.CrawlerSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Query 06

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Services.QueryService06`
- Validator: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Strategies.QueryStrategy06`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Telemetry.QuerySignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | QueryCoordinator |
| 2 | validate | QueryValidator |
| 3 | publish | QueryPublisher |

## Catalog 07

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Services.CatalogService07`
- Validator: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Strategies.CatalogStrategy07`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Telemetry.CatalogSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | CatalogCoordinator |
| 2 | validate | CatalogValidator |
| 3 | publish | CatalogPublisher |

## Segment 08

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Services.SegmentService08`
- Validator: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Strategies.SegmentStrategy08`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Telemetry.SegmentSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | SegmentCoordinator |
| 2 | validate | SegmentValidator |
| 3 | publish | SegmentPublisher |

## Shard 09

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Services.ShardService09`
- Validator: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Strategies.ShardStrategy09`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Telemetry.ShardSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 10

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Services.RankingService10`
- Validator: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Strategies.RankingStrategy10`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Telemetry.RankingSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 11

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Services.CrawlerService11`
- Validator: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Strategies.CrawlerStrategy11`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Telemetry.CrawlerSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Query 12

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Services.QueryService12`
- Validator: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Strategies.QueryStrategy12`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Telemetry.QuerySignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | QueryCoordinator |
| 2 | validate | QueryValidator |
| 3 | publish | QueryPublisher |

## Catalog 13

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Services.CatalogService13`
- Validator: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Strategies.CatalogStrategy13`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Telemetry.CatalogSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | CatalogCoordinator |
| 2 | validate | CatalogValidator |
| 3 | publish | CatalogPublisher |

## Segment 14

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Services.SegmentService14`
- Validator: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Strategies.SegmentStrategy14`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Telemetry.SegmentSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | SegmentCoordinator |
| 2 | validate | SegmentValidator |
| 3 | publish | SegmentPublisher |

## Shard 15

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Services.ShardService15`
- Validator: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Strategies.ShardStrategy15`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Telemetry.ShardSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 16

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Services.RankingService16`
- Validator: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Strategies.RankingStrategy16`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Telemetry.RankingSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 17

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Services.CrawlerService17`
- Validator: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Strategies.CrawlerStrategy17`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Telemetry.CrawlerSignal17`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Query 18

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Services.QueryService18`
- Validator: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Strategies.QueryStrategy18`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain01PipelineForge.Telemetry.QuerySignal18`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | QueryCoordinator |
| 2 | validate | QueryValidator |
| 3 | publish | QueryPublisher |

