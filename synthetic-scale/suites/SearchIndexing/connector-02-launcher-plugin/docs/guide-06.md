# Connector 02 Launcher Plugin

Connector 02 Launcher Plugin handles indexing, catalog fusion, ranking, and graph-driven retrieval flows centered on catalog, segment, shard.

## Catalog 00

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Services.CatalogService00`
- Validator: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Strategies.CatalogStrategy00`
- Telemetry: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Telemetry.CatalogSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | CatalogCoordinator |
| 2 | validate | CatalogValidator |
| 3 | publish | CatalogPublisher |

## Segment 01

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Services.SegmentService01`
- Validator: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Strategies.SegmentStrategy01`
- Telemetry: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Telemetry.SegmentSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | SegmentCoordinator |
| 2 | validate | SegmentValidator |
| 3 | publish | SegmentPublisher |

## Shard 02

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Services.ShardService02`
- Validator: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Strategies.ShardStrategy02`
- Telemetry: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Telemetry.ShardSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 03

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Services.RankingService03`
- Validator: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Strategies.RankingStrategy03`
- Telemetry: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Telemetry.RankingSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 04

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Services.CrawlerService04`
- Validator: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Strategies.CrawlerStrategy04`
- Telemetry: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Telemetry.CrawlerSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 05

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Services.CorpusService05`
- Validator: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Strategies.CorpusStrategy05`
- Telemetry: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Telemetry.CorpusSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Catalog 06

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Services.CatalogService06`
- Validator: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Strategies.CatalogStrategy06`
- Telemetry: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Telemetry.CatalogSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | CatalogCoordinator |
| 2 | validate | CatalogValidator |
| 3 | publish | CatalogPublisher |

## Segment 07

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Services.SegmentService07`
- Validator: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Strategies.SegmentStrategy07`
- Telemetry: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Telemetry.SegmentSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | SegmentCoordinator |
| 2 | validate | SegmentValidator |
| 3 | publish | SegmentPublisher |

## Shard 08

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Services.ShardService08`
- Validator: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Strategies.ShardStrategy08`
- Telemetry: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Telemetry.ShardSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 09

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Services.RankingService09`
- Validator: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Strategies.RankingStrategy09`
- Telemetry: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Telemetry.RankingSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 10

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Services.CrawlerService10`
- Validator: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Strategies.CrawlerStrategy10`
- Telemetry: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Telemetry.CrawlerSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 11

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Services.CorpusService11`
- Validator: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Strategies.CorpusStrategy11`
- Telemetry: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Telemetry.CorpusSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Catalog 12

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Services.CatalogService12`
- Validator: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Strategies.CatalogStrategy12`
- Telemetry: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Telemetry.CatalogSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | CatalogCoordinator |
| 2 | validate | CatalogValidator |
| 3 | publish | CatalogPublisher |

## Segment 13

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Services.SegmentService13`
- Validator: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Strategies.SegmentStrategy13`
- Telemetry: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Telemetry.SegmentSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | SegmentCoordinator |
| 2 | validate | SegmentValidator |
| 3 | publish | SegmentPublisher |

## Shard 14

- Flow: `score`
- Handler: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Services.ShardService14`
- Validator: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Strategies.ShardStrategy14`
- Telemetry: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Telemetry.ShardSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | score | ShardCoordinator |
| 2 | validate | ShardValidator |
| 3 | publish | ShardPublisher |

## Ranking 15

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Services.RankingService15`
- Validator: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Strategies.RankingStrategy15`
- Telemetry: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Telemetry.RankingSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 16

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Services.CrawlerService16`
- Validator: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Strategies.CrawlerStrategy16`
- Telemetry: `SyntheticScale.SearchIndexing.Connector02LauncherPlugin.Telemetry.CrawlerSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

