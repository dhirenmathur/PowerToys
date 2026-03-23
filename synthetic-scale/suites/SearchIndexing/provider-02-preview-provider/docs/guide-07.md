# Provider 02 Preview Provider

Provider 02 Preview Provider handles indexing, catalog fusion, ranking, and graph-driven retrieval flows centered on catalog, segment, shard.

## Catalog 00

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Services.CatalogService00`
- Validator: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Strategies.CatalogStrategy00`
- Telemetry: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Telemetry.CatalogSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | CatalogCoordinator |
| 2 | validate | CatalogValidator |
| 3 | publish | CatalogPublisher |

## Segment 01

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Services.SegmentService01`
- Validator: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Strategies.SegmentStrategy01`
- Telemetry: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Telemetry.SegmentSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | SegmentCoordinator |
| 2 | validate | SegmentValidator |
| 3 | publish | SegmentPublisher |

## Shard 02

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Services.ShardService02`
- Validator: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Strategies.ShardStrategy02`
- Telemetry: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Telemetry.ShardSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 03

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Services.RankingService03`
- Validator: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Strategies.RankingStrategy03`
- Telemetry: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Telemetry.RankingSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 04

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Services.CrawlerService04`
- Validator: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Strategies.CrawlerStrategy04`
- Telemetry: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Telemetry.CrawlerSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 05

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Services.CorpusService05`
- Validator: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Strategies.CorpusStrategy05`
- Telemetry: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Telemetry.CorpusSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Catalog 06

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Services.CatalogService06`
- Validator: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Strategies.CatalogStrategy06`
- Telemetry: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Telemetry.CatalogSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | CatalogCoordinator |
| 2 | validate | CatalogValidator |
| 3 | publish | CatalogPublisher |

## Segment 07

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Services.SegmentService07`
- Validator: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Strategies.SegmentStrategy07`
- Telemetry: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Telemetry.SegmentSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | SegmentCoordinator |
| 2 | validate | SegmentValidator |
| 3 | publish | SegmentPublisher |

## Shard 08

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Services.ShardService08`
- Validator: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Strategies.ShardStrategy08`
- Telemetry: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Telemetry.ShardSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 09

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Services.RankingService09`
- Validator: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Strategies.RankingStrategy09`
- Telemetry: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Telemetry.RankingSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 10

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Services.CrawlerService10`
- Validator: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Strategies.CrawlerStrategy10`
- Telemetry: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Telemetry.CrawlerSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 11

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Services.CorpusService11`
- Validator: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Strategies.CorpusStrategy11`
- Telemetry: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Telemetry.CorpusSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Catalog 12

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Services.CatalogService12`
- Validator: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Strategies.CatalogStrategy12`
- Telemetry: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Telemetry.CatalogSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | CatalogCoordinator |
| 2 | validate | CatalogValidator |
| 3 | publish | CatalogPublisher |

## Segment 13

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Services.SegmentService13`
- Validator: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Strategies.SegmentStrategy13`
- Telemetry: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Telemetry.SegmentSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | SegmentCoordinator |
| 2 | validate | SegmentValidator |
| 3 | publish | SegmentPublisher |

## Shard 14

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Services.ShardService14`
- Validator: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Strategies.ShardStrategy14`
- Telemetry: `SyntheticScale.SearchIndexing.Provider02PreviewProvider.Telemetry.ShardSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

