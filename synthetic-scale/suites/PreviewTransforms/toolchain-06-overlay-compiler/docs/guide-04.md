# Toolchain 06 Overlay Compiler

Toolchain 06 Overlay Compiler handles preview rendering, transforms, thumbnails, and document pipelines flows centered on transform, render, asset.

## Transform 00

- Flow: `materialize`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Services.TransformService00`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Strategies.TransformStrategy00`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Telemetry.TransformSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | TransformCoordinator |
| 2 | validate | TransformValidator |
| 3 | publish | TransformPublisher |

## Render 01

- Flow: `compose`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Services.RenderService01`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Strategies.RenderStrategy01`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Telemetry.RenderSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compose | RenderCoordinator |
| 2 | validate | RenderValidator |
| 3 | publish | RenderPublisher |

## Asset 02

- Flow: `measure`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Services.AssetService02`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Strategies.AssetStrategy02`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Telemetry.AssetSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | AssetCoordinator |
| 2 | validate | AssetValidator |
| 3 | publish | AssetPublisher |

## Palette 03

- Flow: `render`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Services.PaletteService03`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Strategies.PaletteStrategy03`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Telemetry.PaletteSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | render | PaletteCoordinator |
| 2 | validate | PaletteValidator |
| 3 | publish | PalettePublisher |

## Decoder 04

- Flow: `decode`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Services.DecoderService04`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Strategies.DecoderStrategy04`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Telemetry.DecoderSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | decode | DecoderCoordinator |
| 2 | validate | DecoderValidator |
| 3 | publish | DecoderPublisher |

## Overlay 05

- Flow: `thumbnail`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Services.OverlayService05`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Strategies.OverlayStrategy05`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Telemetry.OverlaySignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | thumbnail | OverlayCoordinator |
| 2 | validate | OverlayValidator |
| 3 | publish | OverlayPublisher |

## Transform 06

- Flow: `materialize`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Services.TransformService06`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Strategies.TransformStrategy06`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Telemetry.TransformSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | TransformCoordinator |
| 2 | validate | TransformValidator |
| 3 | publish | TransformPublisher |

## Render 07

- Flow: `compose`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Services.RenderService07`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Strategies.RenderStrategy07`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Telemetry.RenderSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compose | RenderCoordinator |
| 2 | validate | RenderValidator |
| 3 | publish | RenderPublisher |

## Asset 08

- Flow: `measure`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Services.AssetService08`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Strategies.AssetStrategy08`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Telemetry.AssetSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | AssetCoordinator |
| 2 | validate | AssetValidator |
| 3 | publish | AssetPublisher |

## Palette 09

- Flow: `render`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Services.PaletteService09`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Strategies.PaletteStrategy09`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Telemetry.PaletteSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | render | PaletteCoordinator |
| 2 | validate | PaletteValidator |
| 3 | publish | PalettePublisher |

## Decoder 10

- Flow: `decode`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Services.DecoderService10`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Strategies.DecoderStrategy10`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Telemetry.DecoderSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | decode | DecoderCoordinator |
| 2 | validate | DecoderValidator |
| 3 | publish | DecoderPublisher |

## Overlay 11

- Flow: `thumbnail`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Services.OverlayService11`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Strategies.OverlayStrategy11`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Telemetry.OverlaySignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | thumbnail | OverlayCoordinator |
| 2 | validate | OverlayValidator |
| 3 | publish | OverlayPublisher |

## Transform 12

- Flow: `materialize`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Services.TransformService12`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Strategies.TransformStrategy12`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Telemetry.TransformSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | TransformCoordinator |
| 2 | validate | TransformValidator |
| 3 | publish | TransformPublisher |

## Render 13

- Flow: `compose`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Services.RenderService13`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Strategies.RenderStrategy13`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Telemetry.RenderSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compose | RenderCoordinator |
| 2 | validate | RenderValidator |
| 3 | publish | RenderPublisher |

## Asset 14

- Flow: `measure`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Services.AssetService14`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Strategies.AssetStrategy14`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Telemetry.AssetSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | AssetCoordinator |
| 2 | validate | AssetValidator |
| 3 | publish | AssetPublisher |

## Palette 15

- Flow: `render`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Services.PaletteService15`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Strategies.PaletteStrategy15`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Telemetry.PaletteSignal15`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | render | PaletteCoordinator |
| 2 | validate | PaletteValidator |
| 3 | publish | PalettePublisher |

## Decoder 16

- Flow: `decode`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Services.DecoderService16`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Strategies.DecoderStrategy16`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Telemetry.DecoderSignal16`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | decode | DecoderCoordinator |
| 2 | validate | DecoderValidator |
| 3 | publish | DecoderPublisher |

## Overlay 17

- Flow: `thumbnail`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Services.OverlayService17`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Strategies.OverlayStrategy17`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Telemetry.OverlaySignal17`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | thumbnail | OverlayCoordinator |
| 2 | validate | OverlayValidator |
| 3 | publish | OverlayPublisher |

## Transform 18

- Flow: `materialize`
- Handler: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Services.TransformService18`
- Validator: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Strategies.TransformStrategy18`
- Telemetry: `SyntheticScale.PreviewTransforms.Toolchain06OverlayCompiler.Telemetry.TransformSignal18`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | TransformCoordinator |
| 2 | validate | TransformValidator |
| 3 | publish | TransformPublisher |

