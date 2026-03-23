# Connector 06 Overlay Extension

Connector 06 Overlay Extension handles preview rendering, transforms, thumbnails, and document pipelines flows centered on transform, render, asset.

## Transform 00

- Flow: `materialize`
- Handler: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Services.TransformService00`
- Validator: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Strategies.TransformStrategy00`
- Telemetry: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Telemetry.TransformSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | TransformCoordinator |
| 2 | validate | TransformValidator |
| 3 | publish | TransformPublisher |

## Render 01

- Flow: `compose`
- Handler: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Services.RenderService01`
- Validator: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Strategies.RenderStrategy01`
- Telemetry: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Telemetry.RenderSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compose | RenderCoordinator |
| 2 | validate | RenderValidator |
| 3 | publish | RenderPublisher |

## Asset 02

- Flow: `measure`
- Handler: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Services.AssetService02`
- Validator: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Strategies.AssetStrategy02`
- Telemetry: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Telemetry.AssetSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | AssetCoordinator |
| 2 | validate | AssetValidator |
| 3 | publish | AssetPublisher |

## Palette 03

- Flow: `render`
- Handler: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Services.PaletteService03`
- Validator: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Strategies.PaletteStrategy03`
- Telemetry: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Telemetry.PaletteSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | render | PaletteCoordinator |
| 2 | validate | PaletteValidator |
| 3 | publish | PalettePublisher |

## Decoder 04

- Flow: `decode`
- Handler: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Services.DecoderService04`
- Validator: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Strategies.DecoderStrategy04`
- Telemetry: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Telemetry.DecoderSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | decode | DecoderCoordinator |
| 2 | validate | DecoderValidator |
| 3 | publish | DecoderPublisher |

## Overlay 05

- Flow: `thumbnail`
- Handler: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Services.OverlayService05`
- Validator: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Strategies.OverlayStrategy05`
- Telemetry: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Telemetry.OverlaySignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | thumbnail | OverlayCoordinator |
| 2 | validate | OverlayValidator |
| 3 | publish | OverlayPublisher |

## Transform 06

- Flow: `materialize`
- Handler: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Services.TransformService06`
- Validator: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Strategies.TransformStrategy06`
- Telemetry: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Telemetry.TransformSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | TransformCoordinator |
| 2 | validate | TransformValidator |
| 3 | publish | TransformPublisher |

## Render 07

- Flow: `compose`
- Handler: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Services.RenderService07`
- Validator: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Strategies.RenderStrategy07`
- Telemetry: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Telemetry.RenderSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compose | RenderCoordinator |
| 2 | validate | RenderValidator |
| 3 | publish | RenderPublisher |

## Asset 08

- Flow: `measure`
- Handler: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Services.AssetService08`
- Validator: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Strategies.AssetStrategy08`
- Telemetry: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Telemetry.AssetSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | AssetCoordinator |
| 2 | validate | AssetValidator |
| 3 | publish | AssetPublisher |

## Palette 09

- Flow: `render`
- Handler: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Services.PaletteService09`
- Validator: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Strategies.PaletteStrategy09`
- Telemetry: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Telemetry.PaletteSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | render | PaletteCoordinator |
| 2 | validate | PaletteValidator |
| 3 | publish | PalettePublisher |

## Decoder 10

- Flow: `decode`
- Handler: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Services.DecoderService10`
- Validator: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Strategies.DecoderStrategy10`
- Telemetry: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Telemetry.DecoderSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | decode | DecoderCoordinator |
| 2 | validate | DecoderValidator |
| 3 | publish | DecoderPublisher |

## Overlay 11

- Flow: `thumbnail`
- Handler: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Services.OverlayService11`
- Validator: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Strategies.OverlayStrategy11`
- Telemetry: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Telemetry.OverlaySignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | thumbnail | OverlayCoordinator |
| 2 | validate | OverlayValidator |
| 3 | publish | OverlayPublisher |

## Transform 12

- Flow: `materialize`
- Handler: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Services.TransformService12`
- Validator: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Strategies.TransformStrategy12`
- Telemetry: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Telemetry.TransformSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | TransformCoordinator |
| 2 | validate | TransformValidator |
| 3 | publish | TransformPublisher |

## Render 13

- Flow: `compose`
- Handler: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Services.RenderService13`
- Validator: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Strategies.RenderStrategy13`
- Telemetry: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Telemetry.RenderSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compose | RenderCoordinator |
| 2 | validate | RenderValidator |
| 3 | publish | RenderPublisher |

## Asset 14

- Flow: `measure`
- Handler: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Services.AssetService14`
- Validator: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Strategies.AssetStrategy14`
- Telemetry: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Telemetry.AssetSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | AssetCoordinator |
| 2 | validate | AssetValidator |
| 3 | publish | AssetPublisher |

## Palette 15

- Flow: `render`
- Handler: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Services.PaletteService15`
- Validator: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Strategies.PaletteStrategy15`
- Telemetry: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Telemetry.PaletteSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | render | PaletteCoordinator |
| 2 | validate | PaletteValidator |
| 3 | publish | PalettePublisher |

## Decoder 16

- Flow: `decode`
- Handler: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Services.DecoderService16`
- Validator: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Strategies.DecoderStrategy16`
- Telemetry: `SyntheticScale.PreviewTransforms.Connector06OverlayExtension.Telemetry.DecoderSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | decode | DecoderCoordinator |
| 2 | validate | DecoderValidator |
| 3 | publish | DecoderPublisher |

