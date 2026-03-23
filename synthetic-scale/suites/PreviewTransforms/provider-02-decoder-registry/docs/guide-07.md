# Provider 02 Decoder Registry

Provider 02 Decoder Registry handles preview rendering, transforms, thumbnails, and document pipelines flows centered on thumbnail, document, canvas.

## Thumbnail 00

- Flow: `decode`
- Handler: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Services.ThumbnailService00`
- Validator: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Strategies.ThumbnailStrategy00`
- Telemetry: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Telemetry.ThumbnailSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | decode | ThumbnailCoordinator |
| 2 | validate | ThumbnailValidator |
| 3 | publish | ThumbnailPublisher |

## Document 01

- Flow: `thumbnail`
- Handler: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Services.DocumentService01`
- Validator: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Strategies.DocumentStrategy01`
- Telemetry: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Telemetry.DocumentSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | thumbnail | DocumentCoordinator |
| 2 | validate | DocumentValidator |
| 3 | publish | DocumentPublisher |

## Canvas 02

- Flow: `overlay`
- Handler: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Services.CanvasService02`
- Validator: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Strategies.CanvasStrategy02`
- Telemetry: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Telemetry.CanvasSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | overlay | CanvasCoordinator |
| 2 | validate | CanvasValidator |
| 3 | publish | CanvasPublisher |

## Page 03

- Flow: `highlight`
- Handler: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Services.PageService03`
- Validator: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Strategies.PageStrategy03`
- Telemetry: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Telemetry.PageSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | highlight | PageCoordinator |
| 2 | validate | PageValidator |
| 3 | publish | PagePublisher |

## Transform 04

- Flow: `materialize`
- Handler: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Services.TransformService04`
- Validator: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Strategies.TransformStrategy04`
- Telemetry: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Telemetry.TransformSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | TransformCoordinator |
| 2 | validate | TransformValidator |
| 3 | publish | TransformPublisher |

## Render 05

- Flow: `compose`
- Handler: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Services.RenderService05`
- Validator: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Strategies.RenderStrategy05`
- Telemetry: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Telemetry.RenderSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compose | RenderCoordinator |
| 2 | validate | RenderValidator |
| 3 | publish | RenderPublisher |

## Thumbnail 06

- Flow: `decode`
- Handler: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Services.ThumbnailService06`
- Validator: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Strategies.ThumbnailStrategy06`
- Telemetry: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Telemetry.ThumbnailSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | decode | ThumbnailCoordinator |
| 2 | validate | ThumbnailValidator |
| 3 | publish | ThumbnailPublisher |

## Document 07

- Flow: `thumbnail`
- Handler: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Services.DocumentService07`
- Validator: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Strategies.DocumentStrategy07`
- Telemetry: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Telemetry.DocumentSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | thumbnail | DocumentCoordinator |
| 2 | validate | DocumentValidator |
| 3 | publish | DocumentPublisher |

## Canvas 08

- Flow: `overlay`
- Handler: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Services.CanvasService08`
- Validator: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Strategies.CanvasStrategy08`
- Telemetry: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Telemetry.CanvasSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | overlay | CanvasCoordinator |
| 2 | validate | CanvasValidator |
| 3 | publish | CanvasPublisher |

## Page 09

- Flow: `highlight`
- Handler: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Services.PageService09`
- Validator: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Strategies.PageStrategy09`
- Telemetry: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Telemetry.PageSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | highlight | PageCoordinator |
| 2 | validate | PageValidator |
| 3 | publish | PagePublisher |

## Transform 10

- Flow: `materialize`
- Handler: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Services.TransformService10`
- Validator: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Strategies.TransformStrategy10`
- Telemetry: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Telemetry.TransformSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | TransformCoordinator |
| 2 | validate | TransformValidator |
| 3 | publish | TransformPublisher |

## Render 11

- Flow: `compose`
- Handler: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Services.RenderService11`
- Validator: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Strategies.RenderStrategy11`
- Telemetry: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Telemetry.RenderSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compose | RenderCoordinator |
| 2 | validate | RenderValidator |
| 3 | publish | RenderPublisher |

## Thumbnail 12

- Flow: `decode`
- Handler: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Services.ThumbnailService12`
- Validator: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Strategies.ThumbnailStrategy12`
- Telemetry: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Telemetry.ThumbnailSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | decode | ThumbnailCoordinator |
| 2 | validate | ThumbnailValidator |
| 3 | publish | ThumbnailPublisher |

## Document 13

- Flow: `thumbnail`
- Handler: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Services.DocumentService13`
- Validator: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Strategies.DocumentStrategy13`
- Telemetry: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Telemetry.DocumentSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | thumbnail | DocumentCoordinator |
| 2 | validate | DocumentValidator |
| 3 | publish | DocumentPublisher |

## Canvas 14

- Flow: `overlay`
- Handler: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Services.CanvasService14`
- Validator: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Strategies.CanvasStrategy14`
- Telemetry: `SyntheticScale.PreviewTransforms.Provider02DecoderRegistry.Telemetry.CanvasSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | overlay | CanvasCoordinator |
| 2 | validate | CanvasValidator |
| 3 | publish | CanvasPublisher |

