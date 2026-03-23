# Interactive 02 Studio

Interactive 02 Studio handles indexing, catalog fusion, ranking, and graph-driven retrieval flows centered on catalog, segment, shard.

## Catalog 00

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Interactive02Studio.Services.CatalogService00`
- Validator: `SyntheticScale.SearchIndexing.Interactive02Studio.Strategies.CatalogStrategy00`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive02Studio.Telemetry.CatalogSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | CatalogCoordinator |
| 2 | validate | CatalogValidator |
| 3 | publish | CatalogPublisher |

## Segment 01

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Interactive02Studio.Services.SegmentService01`
- Validator: `SyntheticScale.SearchIndexing.Interactive02Studio.Strategies.SegmentStrategy01`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive02Studio.Telemetry.SegmentSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | SegmentCoordinator |
| 2 | validate | SegmentValidator |
| 3 | publish | SegmentPublisher |

## Shard 02

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Interactive02Studio.Services.ShardService02`
- Validator: `SyntheticScale.SearchIndexing.Interactive02Studio.Strategies.ShardStrategy02`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive02Studio.Telemetry.ShardSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 03

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Interactive02Studio.Services.RankingService03`
- Validator: `SyntheticScale.SearchIndexing.Interactive02Studio.Strategies.RankingStrategy03`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive02Studio.Telemetry.RankingSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 04

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Interactive02Studio.Services.CrawlerService04`
- Validator: `SyntheticScale.SearchIndexing.Interactive02Studio.Strategies.CrawlerStrategy04`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive02Studio.Telemetry.CrawlerSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 05

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Interactive02Studio.Services.CorpusService05`
- Validator: `SyntheticScale.SearchIndexing.Interactive02Studio.Strategies.CorpusStrategy05`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive02Studio.Telemetry.CorpusSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Catalog 06

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Interactive02Studio.Services.CatalogService06`
- Validator: `SyntheticScale.SearchIndexing.Interactive02Studio.Strategies.CatalogStrategy06`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive02Studio.Telemetry.CatalogSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | CatalogCoordinator |
| 2 | validate | CatalogValidator |
| 3 | publish | CatalogPublisher |

## Segment 07

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Interactive02Studio.Services.SegmentService07`
- Validator: `SyntheticScale.SearchIndexing.Interactive02Studio.Strategies.SegmentStrategy07`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive02Studio.Telemetry.SegmentSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | SegmentCoordinator |
| 2 | validate | SegmentValidator |
| 3 | publish | SegmentPublisher |

## Shard 08

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Interactive02Studio.Services.ShardService08`
- Validator: `SyntheticScale.SearchIndexing.Interactive02Studio.Strategies.ShardStrategy08`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive02Studio.Telemetry.ShardSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 09

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Interactive02Studio.Services.RankingService09`
- Validator: `SyntheticScale.SearchIndexing.Interactive02Studio.Strategies.RankingStrategy09`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive02Studio.Telemetry.RankingSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 10

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Interactive02Studio.Services.CrawlerService10`
- Validator: `SyntheticScale.SearchIndexing.Interactive02Studio.Strategies.CrawlerStrategy10`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive02Studio.Telemetry.CrawlerSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 11

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Interactive02Studio.Services.CorpusService11`
- Validator: `SyntheticScale.SearchIndexing.Interactive02Studio.Strategies.CorpusStrategy11`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive02Studio.Telemetry.CorpusSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Catalog 12

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Interactive02Studio.Services.CatalogService12`
- Validator: `SyntheticScale.SearchIndexing.Interactive02Studio.Strategies.CatalogStrategy12`
- Telemetry: `SyntheticScale.SearchIndexing.Interactive02Studio.Telemetry.CatalogSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | CatalogCoordinator |
| 2 | validate | CatalogValidator |
| 3 | publish | CatalogPublisher |

