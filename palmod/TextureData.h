#pragma once
#include "game\Default.h"
#include <optional>

enum class SpriteImportDirection { TopDown, UpsideDown, FlipHorizontal };

enum class SpriteImportMergeStyle
{
    Replace,
    MergeAbove,
    MergeBelow,
};

enum class SpriteImportCompositionStyle
{
    Center,
    FlushLeft,
    FlushRight,
    FlushTop,
    FlushBottom,
    // If you add new styles here update CPreviewImportDialog::OnInitDialog() so that we expose any new options
};

struct sSpriteImportOptions
{
    SpriteImportDirection direction = SpriteImportDirection::TopDown;
    SpriteImportMergeStyle mergeStyle = SpriteImportMergeStyle::Replace;
    SpriteImportCompositionStyle compositionStyle = SpriteImportCompositionStyle::Center;
    sImageDimensions offsets = {};
};

enum class TextureDataType
{
    Indexed,
    RGBA,
};

enum class RGBAImportMathQuirk
{
    None,
    Quirked_WinKawaks_CPS,
    Quirked_WinKawaks_NeoGeo,
    Quirked_FBNeo_CPS3,
    Quirked_ForceNearest,
};

struct sTextureData
{
    sImageDimensions dimensions;
    std::vector<uint8_t> indexedPixels;
    std::vector<uint8_t> rgbaPixels;
    TextureDataType dataType = TextureDataType::Indexed;
    std::optional<bool> textureHasColorData;

    bool DoesTextureHaveColorData();

    // simple check to see if anything has been loaded
    bool HaveAnyData() { return !indexedPixels.empty() || !rgbaPixels.empty(); };
    bool DimensionsAreValid();

    std::vector<sTextureData> GetSlicesFromRGBA(PALWriteOutputOptions writeOptions,
                                                std::vector<std::vector<COLORREF>> rgrgPaletteSet,
                                                RGBAImportMathQuirk importQuirk,
                                                float& flAccuracyLevel);

    void Resize(sImageDimensions newSize, sImageDisplayOffsets offset = {});
    void Merge(sTextureData mergeAbove, sImageDisplayOffsets offset = {});
    bool Clip(RECT clipRect);
    bool ClipUnused() { return Clip(GetUsedRect()); };
    void FlipIfNeeded(SpriteImportDirection direction);
    RECT GetUsedRect();

    std::vector<sTextureData> SliceToLayers(std::vector<std::vector<COLORREF>> rgrgPaletteSet, std::optional<int> optTargetLayer);
};
