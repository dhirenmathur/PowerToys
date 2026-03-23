# Toolchain 03 Preview Migrator

Toolchain 03 Preview Migrator handles preview rendering, transforms, thumbnails, and document pipelines flows centered on document, canvas, page.

## Document 00

- Flow: `thumbnail`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Services.DocumentService00`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Strategies.DocumentStrategy00`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Telemetry.DocumentSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | thumbnail | DocumentCoordinator |
| 2 | validate | DocumentValidator |
| 3 | publish | DocumentPublisher |

## Canvas 01

- Flow: `overlay`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Services.CanvasService01`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Strategies.CanvasStrategy01`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Telemetry.CanvasSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | overlay | CanvasCoordinator |
| 2 | validate | CanvasValidator |
| 3 | publish | CanvasPublisher |

## Page 02

- Flow: `highlight`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Services.PageService02`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Strategies.PageStrategy02`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Telemetry.PageSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | highlight | PageCoordinator |
| 2 | validate | PageValidator |
| 3 | publish | PagePublisher |

## Transform 03

- Flow: `materialize`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Services.TransformService03`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Strategies.TransformStrategy03`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Telemetry.TransformSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | TransformCoordinator |
| 2 | validate | TransformValidator |
| 3 | publish | TransformPublisher |

## Render 04

- Flow: `compose`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Services.RenderService04`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Strategies.RenderStrategy04`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Telemetry.RenderSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compose | RenderCoordinator |
| 2 | validate | RenderValidator |
| 3 | publish | RenderPublisher |

## Asset 05

- Flow: `measure`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Services.AssetService05`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Strategies.AssetStrategy05`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Telemetry.AssetSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | AssetCoordinator |
| 2 | validate | AssetValidator |
| 3 | publish | AssetPublisher |

## Document 06

- Flow: `thumbnail`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Services.DocumentService06`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Strategies.DocumentStrategy06`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Telemetry.DocumentSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | thumbnail | DocumentCoordinator |
| 2 | validate | DocumentValidator |
| 3 | publish | DocumentPublisher |

## Canvas 07

- Flow: `overlay`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Services.CanvasService07`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Strategies.CanvasStrategy07`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Telemetry.CanvasSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | overlay | CanvasCoordinator |
| 2 | validate | CanvasValidator |
| 3 | publish | CanvasPublisher |

## Page 08

- Flow: `highlight`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Services.PageService08`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Strategies.PageStrategy08`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Telemetry.PageSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | highlight | PageCoordinator |
| 2 | validate | PageValidator |
| 3 | publish | PagePublisher |

## Transform 09

- Flow: `materialize`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Services.TransformService09`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Strategies.TransformStrategy09`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Telemetry.TransformSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | TransformCoordinator |
| 2 | validate | TransformValidator |
| 3 | publish | TransformPublisher |

## Render 10

- Flow: `compose`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Services.RenderService10`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Strategies.RenderStrategy10`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Telemetry.RenderSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compose | RenderCoordinator |
| 2 | validate | RenderValidator |
| 3 | publish | RenderPublisher |

## Asset 11

- Flow: `measure`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Services.AssetService11`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Strategies.AssetStrategy11`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Telemetry.AssetSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | AssetCoordinator |
| 2 | validate | AssetValidator |
| 3 | publish | AssetPublisher |

## Document 12

- Flow: `thumbnail`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Services.DocumentService12`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Strategies.DocumentStrategy12`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Telemetry.DocumentSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | thumbnail | DocumentCoordinator |
| 2 | validate | DocumentValidator |
| 3 | publish | DocumentPublisher |

## Canvas 13

- Flow: `overlay`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Services.CanvasService13`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Strategies.CanvasStrategy13`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Telemetry.CanvasSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | overlay | CanvasCoordinator |
| 2 | validate | CanvasValidator |
| 3 | publish | CanvasPublisher |

## Page 14

- Flow: `highlight`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Services.PageService14`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Strategies.PageStrategy14`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Telemetry.PageSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | highlight | PageCoordinator |
| 2 | validate | PageValidator |
| 3 | publish | PagePublisher |

## Transform 15

- Flow: `materialize`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Services.TransformService15`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Strategies.TransformStrategy15`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Telemetry.TransformSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | TransformCoordinator |
| 2 | validate | TransformValidator |
| 3 | publish | TransformPublisher |

## Render 16

- Flow: `compose`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Services.RenderService16`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Strategies.RenderStrategy16`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Telemetry.RenderSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compose | RenderCoordinator |
| 2 | validate | RenderValidator |
| 3 | publish | RenderPublisher |

## Asset 17

- Flow: `measure`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Services.AssetService17`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Strategies.AssetStrategy17`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Telemetry.AssetSignal17`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | AssetCoordinator |
| 2 | validate | AssetValidator |
| 3 | publish | AssetPublisher |

## Document 18

- Flow: `thumbnail`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Services.DocumentService18`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Strategies.DocumentStrategy18`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain03PreviewMigrator.Telemetry.DocumentSignal18`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | thumbnail | DocumentCoordinator |
| 2 | validate | DocumentValidator |
| 3 | publish | DocumentPublisher |

