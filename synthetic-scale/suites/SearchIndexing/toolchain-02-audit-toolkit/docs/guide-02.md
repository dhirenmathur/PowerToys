# Toolchain 02 Audit Toolkit

Toolchain 02 Audit Toolkit handles indexing, catalog fusion, ranking, and graph-driven retrieval flows centered on catalog, segment, shard.

## Catalog 00

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Services.CatalogService00`
- Validator: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Strategies.CatalogStrategy00`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Telemetry.CatalogSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | CatalogCoordinator |
| 2 | validate | CatalogValidator |
| 3 | publish | CatalogPublisher |

## Segment 01

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Services.SegmentService01`
- Validator: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Strategies.SegmentStrategy01`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Telemetry.SegmentSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | SegmentCoordinator |
| 2 | validate | SegmentValidator |
| 3 | publish | SegmentPublisher |

## Shard 02

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Services.ShardService02`
- Validator: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Strategies.ShardStrategy02`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Telemetry.ShardSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 03

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Services.RankingService03`
- Validator: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Strategies.RankingStrategy03`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Telemetry.RankingSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 04

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Services.CrawlerService04`
- Validator: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Strategies.CrawlerStrategy04`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Telemetry.CrawlerSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 05

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Services.CorpusService05`
- Validator: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Strategies.CorpusStrategy05`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Telemetry.CorpusSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Catalog 06

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Services.CatalogService06`
- Validator: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Strategies.CatalogStrategy06`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Telemetry.CatalogSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | CatalogCoordinator |
| 2 | validate | CatalogValidator |
| 3 | publish | CatalogPublisher |

## Segment 07

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Services.SegmentService07`
- Validator: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Strategies.SegmentStrategy07`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Telemetry.SegmentSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | SegmentCoordinator |
| 2 | validate | SegmentValidator |
| 3 | publish | SegmentPublisher |

## Shard 08

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Services.ShardService08`
- Validator: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Strategies.ShardStrategy08`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Telemetry.ShardSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 09

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Services.RankingService09`
- Validator: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Strategies.RankingStrategy09`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Telemetry.RankingSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 10

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Services.CrawlerService10`
- Validator: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Strategies.CrawlerStrategy10`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Telemetry.CrawlerSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 11

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Services.CorpusService11`
- Validator: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Strategies.CorpusStrategy11`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Telemetry.CorpusSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Catalog 12

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Services.CatalogService12`
- Validator: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Strategies.CatalogStrategy12`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Telemetry.CatalogSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | CatalogCoordinator |
| 2 | validate | CatalogValidator |
| 3 | publish | CatalogPublisher |

## Segment 13

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Services.SegmentService13`
- Validator: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Strategies.SegmentStrategy13`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Telemetry.SegmentSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | SegmentCoordinator |
| 2 | validate | SegmentValidator |
| 3 | publish | SegmentPublisher |

## Shard 14

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Services.ShardService14`
- Validator: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Strategies.ShardStrategy14`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Telemetry.ShardSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 15

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Services.RankingService15`
- Validator: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Strategies.RankingStrategy15`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Telemetry.RankingSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 16

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Services.CrawlerService16`
- Validator: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Strategies.CrawlerStrategy16`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Telemetry.CrawlerSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 17

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Services.CorpusService17`
- Validator: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Strategies.CorpusStrategy17`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Telemetry.CorpusSignal17`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Catalog 18

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Services.CatalogService18`
- Validator: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Strategies.CatalogStrategy18`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain02AuditToolkit.Telemetry.CatalogSignal18`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | CatalogCoordinator |
| 2 | validate | CatalogValidator |
| 3 | publish | CatalogPublisher |

