# Provider 05 Overlay Provider

Provider 05 Overlay Provider handles preview rendering, transforms, thumbnails, and document pipelines flows centered on page, transform, render.

## Page 00

- Flow: `highlight`
- Handler: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Services.PageService00`
- Validator: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Strategies.PageStrategy00`
- Telemetry: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Telemetry.PageSignal00`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | highlight | PageCoordinator |
| 2 | validate | PageValidator |
| 3 | publish | PagePublisher |

## Transform 01

- Flow: `materialize`
- Handler: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Services.TransformService01`
- Validator: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Strategies.TransformStrategy01`
- Telemetry: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Telemetry.TransformSignal01`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | TransformCoordinator |
| 2 | validate | TransformValidator |
| 3 | publish | TransformPublisher |

## Render 02

- Flow: `compose`
- Handler: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Services.RenderService02`
- Validator: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Strategies.RenderStrategy02`
- Telemetry: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Telemetry.RenderSignal02`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compose | RenderCoordinator |
| 2 | validate | RenderValidator |
| 3 | publish | RenderPublisher |

## Asset 03

- Flow: `measure`
- Handler: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Services.AssetService03`
- Validator: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Strategies.AssetStrategy03`
- Telemetry: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Telemetry.AssetSignal03`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | AssetCoordinator |
| 2 | validate | AssetValidator |
| 3 | publish | AssetPublisher |

## Palette 04

- Flow: `render`
- Handler: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Services.PaletteService04`
- Validator: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Strategies.PaletteStrategy04`
- Telemetry: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Telemetry.PaletteSignal04`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | render | PaletteCoordinator |
| 2 | validate | PaletteValidator |
| 3 | publish | PalettePublisher |

## Decoder 05

- Flow: `decode`
- Handler: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Services.DecoderService05`
- Validator: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Strategies.DecoderStrategy05`
- Telemetry: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Telemetry.DecoderSignal05`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | decode | DecoderCoordinator |
| 2 | validate | DecoderValidator |
| 3 | publish | DecoderPublisher |

## Page 06

- Flow: `highlight`
- Handler: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Services.PageService06`
- Validator: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Strategies.PageStrategy06`
- Telemetry: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Telemetry.PageSignal06`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | highlight | PageCoordinator |
| 2 | validate | PageValidator |
| 3 | publish | PagePublisher |

## Transform 07

- Flow: `materialize`
- Handler: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Services.TransformService07`
- Validator: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Strategies.TransformStrategy07`
- Telemetry: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Telemetry.TransformSignal07`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | TransformCoordinator |
| 2 | validate | TransformValidator |
| 3 | publish | TransformPublisher |

## Render 08

- Flow: `compose`
- Handler: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Services.RenderService08`
- Validator: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Strategies.RenderStrategy08`
- Telemetry: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Telemetry.RenderSignal08`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compose | RenderCoordinator |
| 2 | validate | RenderValidator |
| 3 | publish | RenderPublisher |

## Asset 09

- Flow: `measure`
- Handler: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Services.AssetService09`
- Validator: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Strategies.AssetStrategy09`
- Telemetry: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Telemetry.AssetSignal09`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | measure | AssetCoordinator |
| 2 | validate | AssetValidator |
| 3 | publish | AssetPublisher |

## Palette 10

- Flow: `render`
- Handler: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Services.PaletteService10`
- Validator: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Strategies.PaletteStrategy10`
- Telemetry: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Telemetry.PaletteSignal10`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | render | PaletteCoordinator |
| 2 | validate | PaletteValidator |
| 3 | publish | PalettePublisher |

## Decoder 11

- Flow: `decode`
- Handler: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Services.DecoderService11`
- Validator: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Strategies.DecoderStrategy11`
- Telemetry: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Telemetry.DecoderSignal11`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | decode | DecoderCoordinator |
| 2 | validate | DecoderValidator |
| 3 | publish | DecoderPublisher |

## Page 12

- Flow: `highlight`
- Handler: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Services.PageService12`
- Validator: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Strategies.PageStrategy12`
- Telemetry: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Telemetry.PageSignal12`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | highlight | PageCoordinator |
| 2 | validate | PageValidator |
| 3 | publish | PagePublisher |

## Transform 13

- Flow: `materialize`
- Handler: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Services.TransformService13`
- Validator: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Strategies.TransformStrategy13`
- Telemetry: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Telemetry.TransformSignal13`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | materialize | TransformCoordinator |
| 2 | validate | TransformValidator |
| 3 | publish | TransformPublisher |

## Render 14

- Flow: `compose`
- Handler: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Services.RenderService14`
- Validator: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Strategies.RenderStrategy14`
- Telemetry: `SyntheticScale.PreviewTransforms.Provider05OverlayProvider.Telemetry.RenderSignal14`

| Stage | Action | Owner |
| --- | --- | --- |
| 1 | compose | RenderCoordinator |
| 2 | validate | RenderValidator |
| 3 | publish | RenderPublisher |

