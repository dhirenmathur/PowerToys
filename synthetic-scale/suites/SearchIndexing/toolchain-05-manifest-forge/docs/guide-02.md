# Toolchain 05 Manifest Forge

Toolchain 05 Manifest Forge handles indexing, catalog fusion, ranking, and graph-driven retrieval flows centered on ranking, crawler, corpus.

## Ranking 00

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Services.RankingService00`
- Validator: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Strategies.RankingStrategy00`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Telemetry.RankingSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 01

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Services.CrawlerService01`
- Validator: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Strategies.CrawlerStrategy01`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Telemetry.CrawlerSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 02

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Services.CorpusService02`
- Validator: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Strategies.CorpusStrategy02`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Telemetry.CorpusSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 03

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Services.GraphService03`
- Validator: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Strategies.GraphStrategy03`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Telemetry.GraphSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

## Signal 04

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Services.SignalService04`
- Validator: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Strategies.SignalStrategy04`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Telemetry.SignalSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Snapshot 05

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Services.SnapshotService05`
- Validator: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Strategies.SnapshotStrategy05`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Telemetry.SnapshotSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | SnapshotCoordinator |
| 2 | validate | SnapshotValidator |
| 3 | publish | SnapshotPublisher |

## Ranking 06

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Services.RankingService06`
- Validator: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Strategies.RankingStrategy06`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Telemetry.RankingSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 07

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Services.CrawlerService07`
- Validator: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Strategies.CrawlerStrategy07`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Telemetry.CrawlerSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 08

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Services.CorpusService08`
- Validator: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Strategies.CorpusStrategy08`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Telemetry.CorpusSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 09

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Services.GraphService09`
- Validator: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Strategies.GraphStrategy09`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Telemetry.GraphSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

## Signal 10

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Services.SignalService10`
- Validator: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Strategies.SignalStrategy10`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Telemetry.SignalSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Snapshot 11

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Services.SnapshotService11`
- Validator: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Strategies.SnapshotStrategy11`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Telemetry.SnapshotSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | SnapshotCoordinator |
| 2 | validate | SnapshotValidator |
| 3 | publish | SnapshotPublisher |

## Ranking 12

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Services.RankingService12`
- Validator: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Strategies.RankingStrategy12`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Telemetry.RankingSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

## Crawler 13

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Services.CrawlerService13`
- Validator: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Strategies.CrawlerStrategy13`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Telemetry.CrawlerSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 14

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Services.CorpusService14`
- Validator: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Strategies.CorpusStrategy14`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Telemetry.CorpusSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 15

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Services.GraphService15`
- Validator: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Strategies.GraphStrategy15`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Telemetry.GraphSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

## Signal 16

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Services.SignalService16`
- Validator: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Strategies.SignalStrategy16`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Telemetry.SignalSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Snapshot 17

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Services.SnapshotService17`
- Validator: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Strategies.SnapshotStrategy17`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Telemetry.SnapshotSignal17`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | SnapshotCoordinator |
| 2 | validate | SnapshotValidator |
| 3 | publish | SnapshotPublisher |

## Ranking 18

- Flow: `segment`
- Handler: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Services.RankingService18`
- Validator: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Strategies.RankingStrategy18`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain05ManifestForge.Telemetry.RankingSignal18`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | segment | RankingCoordinator |
| 2 | validate | RankingValidator |
| 3 | publish | RankingPublisher |

