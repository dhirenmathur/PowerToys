# Toolchain 06 Snapshot Auditor

Toolchain 06 Snapshot Auditor handles indexing, catalog fusion, ranking, and graph-driven retrieval flows centered on crawler, corpus, graph.

## Crawler 00

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Services.CrawlerService00`
- Validator: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Strategies.CrawlerStrategy00`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Telemetry.CrawlerSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 01

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Services.CorpusService01`
- Validator: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Strategies.CorpusStrategy01`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Telemetry.CorpusSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 02

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Services.GraphService02`
- Validator: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Strategies.GraphStrategy02`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Telemetry.GraphSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

## Signal 03

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Services.SignalService03`
- Validator: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Strategies.SignalStrategy03`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Telemetry.SignalSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Snapshot 04

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Services.SnapshotService04`
- Validator: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Strategies.SnapshotStrategy04`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Telemetry.SnapshotSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | SnapshotCoordinator |
| 2 | validate | SnapshotValidator |
| 3 | publish | SnapshotPublisher |

## Merge 05

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Services.MergeService05`
- Validator: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Strategies.MergeStrategy05`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Telemetry.MergeSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | MergeCoordinator |
| 2 | validate | MergeValidator |
| 3 | publish | MergePublisher |

## Crawler 06

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Services.CrawlerService06`
- Validator: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Strategies.CrawlerStrategy06`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Telemetry.CrawlerSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 07

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Services.CorpusService07`
- Validator: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Strategies.CorpusStrategy07`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Telemetry.CorpusSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 08

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Services.GraphService08`
- Validator: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Strategies.GraphStrategy08`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Telemetry.GraphSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

## Signal 09

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Services.SignalService09`
- Validator: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Strategies.SignalStrategy09`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Telemetry.SignalSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Snapshot 10

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Services.SnapshotService10`
- Validator: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Strategies.SnapshotStrategy10`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Telemetry.SnapshotSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | SnapshotCoordinator |
| 2 | validate | SnapshotValidator |
| 3 | publish | SnapshotPublisher |

## Merge 11

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Services.MergeService11`
- Validator: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Strategies.MergeStrategy11`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Telemetry.MergeSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | MergeCoordinator |
| 2 | validate | MergeValidator |
| 3 | publish | MergePublisher |

## Crawler 12

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Services.CrawlerService12`
- Validator: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Strategies.CrawlerStrategy12`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Telemetry.CrawlerSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

## Corpus 13

- Flow: `stitch`
- Handler: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Services.CorpusService13`
- Validator: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Strategies.CorpusStrategy13`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Telemetry.CorpusSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | stitch | CorpusCoordinator |
| 2 | validate | CorpusValidator |
| 3 | publish | CorpusPublisher |

## Graph 14

- Flow: `prune`
- Handler: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Services.GraphService14`
- Validator: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Strategies.GraphStrategy14`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Telemetry.GraphSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | prune | GraphCoordinator |
| 2 | validate | GraphValidator |
| 3 | publish | GraphPublisher |

## Signal 15

- Flow: `crawl`
- Handler: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Services.SignalService15`
- Validator: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Strategies.SignalStrategy15`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Telemetry.SignalSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | crawl | SignalCoordinator |
| 2 | validate | SignalValidator |
| 3 | publish | SignalPublisher |

## Snapshot 16

- Flow: `rank`
- Handler: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Services.SnapshotService16`
- Validator: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Strategies.SnapshotStrategy16`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Telemetry.SnapshotSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | rank | SnapshotCoordinator |
| 2 | validate | SnapshotValidator |
| 3 | publish | SnapshotPublisher |

## Merge 17

- Flow: `merge`
- Handler: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Services.MergeService17`
- Validator: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Strategies.MergeStrategy17`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Telemetry.MergeSignal17`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | merge | MergeCoordinator |
| 2 | validate | MergeValidator |
| 3 | publish | MergePublisher |

## Crawler 18

- Flow: `hydrate`
- Handler: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Services.CrawlerService18`
- Validator: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Strategies.CrawlerStrategy18`
- Telemetry: `SyntheticScale.SearchIndexing.Toolchain06SnapshotAuditor.Telemetry.CrawlerSignal18`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | hydrate | CrawlerCoordinator |
| 2 | validate | CrawlerValidator |
| 3 | publish | CrawlerPublisher |

