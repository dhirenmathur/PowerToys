# Interactive 01 Workbench

Interactive 01 Workbench handles indexing, catalog fusion, ranking, and graph-driven retrieval flows centered on query, catalog, segment.

## Query 00

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Interactive01Workbench.Services.QueryService00`
- Validator: `SyntheticScale.SearchIndexing.Interactive01Workbench.Strategies.QueryStrategy00`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive01Workbench.Telemetry.QuerySignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | QueryCoordinator |
| 2 | validate | QueryValidator |
| 3 | publish | QueryPublisher |

## Catalog 01

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Interactive01Workbench.Services.CatalogService01`
- Validator: `SyntheticScale.SearchIndexing.Interactive01Workbench.Strategies.CatalogStrategy01`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive01Workbench.Telemetry.CatalogSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | CatalogCoordinator |
| 2 | validate | CatalogValidator |
| 3 | publish | CatalogPublisher |

## Segment 02

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Interactive01Workbench.Services.SegmentService02`
- Validator: `SyntheticScale.SearchIndexing.Interactive01Workbench.Strategies.SegmentStrategy02`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive01Workbench.Telemetry.SegmentSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | SegmentCoordinator |
| 2 | validate | SegmentValidator |
| 3 | publish | SegmentPublisher |

## Shard 03

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Interactive01Workbench.Services.ShardService03`
- Validator: `SyntheticScale.SearchIndexing.Interactive01Workbench.Strategies.ShardStrategy03`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive01Workbench.Telemetry.ShardSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 04

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Interactive01Workbench.Services.RankingService04`
- Validator: `SyntheticScale.SearchIndexing.Interactive01Workbench.Strategies.RankingStrategy04`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive01Workbench.Telemetry.RankingSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 05

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Interactive01Workbench.Services.CrawlerService05`
- Validator: `SyntheticScale.SearchIndexing.Interactive01Workbench.Strategies.CrawlerStrategy05`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive01Workbench.Telemetry.CrawlerSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Query 06

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Interactive01Workbench.Services.QueryService06`
- Validator: `SyntheticScale.SearchIndexing.Interactive01Workbench.Strategies.QueryStrategy06`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive01Workbench.Telemetry.QuerySignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | QueryCoordinator |
| 2 | validate | QueryValidator |
| 3 | publish | QueryPublisher |

## Catalog 07

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Interactive01Workbench.Services.CatalogService07`
- Validator: `SyntheticScale.SearchIndexing.Interactive01Workbench.Strategies.CatalogStrategy07`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive01Workbench.Telemetry.CatalogSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | CatalogCoordinator |
| 2 | validate | CatalogValidator |
| 3 | publish | CatalogPublisher |

## Segment 08

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Interactive01Workbench.Services.SegmentService08`
- Validator: `SyntheticScale.SearchIndexing.Interactive01Workbench.Strategies.SegmentStrategy08`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive01Workbench.Telemetry.SegmentSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | SegmentCoordinator |
| 2 | validate | SegmentValidator |
| 3 | publish | SegmentPublisher |

## Shard 09

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Interactive01Workbench.Services.ShardService09`
- Validator: `SyntheticScale.SearchIndexing.Interactive01Workbench.Strategies.ShardStrategy09`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive01Workbench.Telemetry.ShardSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 10

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Interactive01Workbench.Services.RankingService10`
- Validator: `SyntheticScale.SearchIndexing.Interactive01Workbench.Strategies.RankingStrategy10`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive01Workbench.Telemetry.RankingSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 11

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Interactive01Workbench.Services.CrawlerService11`
- Validator: `SyntheticScale.SearchIndexing.Interactive01Workbench.Strategies.CrawlerStrategy11`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive01Workbench.Telemetry.CrawlerSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Query 12

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Interactive01Workbench.Services.QueryService12`
- Validator: `SyntheticScale.SearchIndexing.Interactive01Workbench.Strategies.QueryStrategy12`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive01Workbench.Telemetry.QuerySignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | QueryCoordinator |
| 2 | validate | QueryValidator |
| 3 | publish | QueryPublisher |

