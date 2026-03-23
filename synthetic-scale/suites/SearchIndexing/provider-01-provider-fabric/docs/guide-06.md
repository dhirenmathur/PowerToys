# Provider 01 Provider Fabric

Provider 01 Provider Fabric handles indexing, catalog fusion, ranking, and graph-driven retrieval flows centered on query, catalog, segment.

## Query 00

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Services.QueryService00`
- Validator: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Strategies.QueryStrategy00`
- Telemetry: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Telemetry.QuerySignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | QueryCoordinator |
| 2 | validate | QueryValidator |
| 3 | publish | QueryPublisher |

## Catalog 01

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Services.CatalogService01`
- Validator: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Strategies.CatalogStrategy01`
- Telemetry: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Telemetry.CatalogSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | CatalogCoordinator |
| 2 | validate | CatalogValidator |
| 3 | publish | CatalogPublisher |

## Segment 02

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Services.SegmentService02`
- Validator: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Strategies.SegmentStrategy02`
- Telemetry: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Telemetry.SegmentSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | SegmentCoordinator |
| 2 | validate | SegmentValidator |
| 3 | publish | SegmentPublisher |

## Shard 03

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Services.ShardService03`
- Validator: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Strategies.ShardStrategy03`
- Telemetry: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Telemetry.ShardSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 04

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Services.RankingService04`
- Validator: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Strategies.RankingStrategy04`
- Telemetry: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Telemetry.RankingSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 05

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Services.CrawlerService05`
- Validator: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Strategies.CrawlerStrategy05`
- Telemetry: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Telemetry.CrawlerSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Query 06

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Services.QueryService06`
- Validator: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Strategies.QueryStrategy06`
- Telemetry: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Telemetry.QuerySignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | QueryCoordinator |
| 2 | validate | QueryValidator |
| 3 | publish | QueryPublisher |

## Catalog 07

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Services.CatalogService07`
- Validator: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Strategies.CatalogStrategy07`
- Telemetry: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Telemetry.CatalogSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | CatalogCoordinator |
| 2 | validate | CatalogValidator |
| 3 | publish | CatalogPublisher |

## Segment 08

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Services.SegmentService08`
- Validator: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Strategies.SegmentStrategy08`
- Telemetry: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Telemetry.SegmentSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | SegmentCoordinator |
| 2 | validate | SegmentValidator |
| 3 | publish | SegmentPublisher |

## Shard 09

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Services.ShardService09`
- Validator: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Strategies.ShardStrategy09`
- Telemetry: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Telemetry.ShardSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 10

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Services.RankingService10`
- Validator: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Strategies.RankingStrategy10`
- Telemetry: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Telemetry.RankingSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 11

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Services.CrawlerService11`
- Validator: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Strategies.CrawlerStrategy11`
- Telemetry: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Telemetry.CrawlerSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Query 12

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Services.QueryService12`
- Validator: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Strategies.QueryStrategy12`
- Telemetry: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Telemetry.QuerySignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | QueryCoordinator |
| 2 | validate | QueryValidator |
| 3 | publish | QueryPublisher |

## Catalog 13

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Services.CatalogService13`
- Validator: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Strategies.CatalogStrategy13`
- Telemetry: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Telemetry.CatalogSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | CatalogCoordinator |
| 2 | validate | CatalogValidator |
| 3 | publish | CatalogPublisher |

## Segment 14

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Services.SegmentService14`
- Validator: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Strategies.SegmentStrategy14`
- Telemetry: `SyntheticScale.SearchIndexing.Provider01ProviderFabric.Telemetry.SegmentSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | SegmentCoordinator |
| 2 | validate | SegmentValidator |
| 3 | publish | SegmentPublisher |

