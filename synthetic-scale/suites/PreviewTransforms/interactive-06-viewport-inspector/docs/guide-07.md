# Interactive 06 Viewport Inspector

Interactive 06 Viewport Inspector handles preview rendering, transforms, thumbnails, and document pipelines flows centered on transform, render, asset.

## Transform 00

- Flow: `materialize`
- Handler: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Services.TransformService00`
- Validator: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Strategies.TransformStrategy00`
- Telemetry: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Telemetry.TransformSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | TransformCoordinator |
| 2 | validate | TransformValidator |
| 3 | publish | TransformPublisher |

## Render 01

- Flow: `compose`
- Handler: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Services.RenderService01`
- Validator: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Strategies.RenderStrategy01`
- Telemetry: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Telemetry.RenderSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compose | RenderCoordinator |
| 2 | validate | RenderValidator |
| 3 | publish | RenderPublisher |

## Asset 02

- Flow: `measure`
- Handler: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Services.AssetService02`
- Validator: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Strategies.AssetStrategy02`
- Telemetry: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Telemetry.AssetSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | AssetCoordinator |
| 2 | validate | AssetValidator |
| 3 | publish | AssetPublisher |

## Palette 03

- Flow: `render`
- Handler: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Services.PaletteService03`
- Validator: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Strategies.PaletteStrategy03`
- Telemetry: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Telemetry.PaletteSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | render | PaletteCoordinator |
| 2 | validate | PaletteValidator |
| 3 | publish | PalettePublisher |

## Decoder 04

- Flow: `decode`
- Handler: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Services.DecoderService04`
- Validator: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Strategies.DecoderStrategy04`
- Telemetry: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Telemetry.DecoderSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | decode | DecoderCoordinator |
| 2 | validate | DecoderValidator |
| 3 | publish | DecoderPublisher |

## Overlay 05

- Flow: `thumbnail`
- Handler: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Services.OverlayService05`
- Validator: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Strategies.OverlayStrategy05`
- Telemetry: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Telemetry.OverlaySignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | thumbnail | OverlayCoordinator |
| 2 | validate | OverlayValidator |
| 3 | publish | OverlayPublisher |

## Transform 06

- Flow: `materialize`
- Handler: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Services.TransformService06`
- Validator: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Strategies.TransformStrategy06`
- Telemetry: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Telemetry.TransformSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | TransformCoordinator |
| 2 | validate | TransformValidator |
| 3 | publish | TransformPublisher |

## Render 07

- Flow: `compose`
- Handler: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Services.RenderService07`
- Validator: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Strategies.RenderStrategy07`
- Telemetry: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Telemetry.RenderSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compose | RenderCoordinator |
| 2 | validate | RenderValidator |
| 3 | publish | RenderPublisher |

## Asset 08

- Flow: `measure`
- Handler: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Services.AssetService08`
- Validator: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Strategies.AssetStrategy08`
- Telemetry: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Telemetry.AssetSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | AssetCoordinator |
| 2 | validate | AssetValidator |
| 3 | publish | AssetPublisher |

## Palette 09

- Flow: `render`
- Handler: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Services.PaletteService09`
- Validator: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Strategies.PaletteStrategy09`
- Telemetry: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Telemetry.PaletteSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | render | PaletteCoordinator |
| 2 | validate | PaletteValidator |
| 3 | publish | PalettePublisher |

## Decoder 10

- Flow: `decode`
- Handler: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Services.DecoderService10`
- Validator: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Strategies.DecoderStrategy10`
- Telemetry: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Telemetry.DecoderSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | decode | DecoderCoordinator |
| 2 | validate | DecoderValidator |
| 3 | publish | DecoderPublisher |

## Overlay 11

- Flow: `thumbnail`
- Handler: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Services.OverlayService11`
- Validator: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Strategies.OverlayStrategy11`
- Telemetry: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Telemetry.OverlaySignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | thumbnail | OverlayCoordinator |
| 2 | validate | OverlayValidator |
| 3 | publish | OverlayPublisher |

## Transform 12

- Flow: `materialize`
- Handler: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Services.TransformService12`
- Validator: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Strategies.TransformStrategy12`
- Telemetry: `SyntheticScale.PreviewTransforms.Interactive06ViewportInspector.Telemetry.TransformSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | TransformCoordinator |
| 2 | validate | TransformValidator |
| 3 | publish | TransformPublisher |

