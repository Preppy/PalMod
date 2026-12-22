#pragma once
#include "GameClassByDir.h"
#include "GuiltyGearXAE_GBA_DEF.h"

class CGame_GuiltyGearXAE_GBA : public CGameClassByDir
{
private:
    static inline const sDirectoryLoadingData m_sFileLoadingData =
    {
        {
            { L"Guilty Gear X - Advance Edition (USA).gba", 0x800000 },
        },
        FileReadType::Sequential,
    };

    const std::vector<sCRC32ValueSet> m_rgCRC32Data =
    {
        { L"Guilty Gear X - Advance Edition (GBA USA)", L"Guilty Gear X - Advance Edition (USA).gba", 0x70DB3F96, 0 },
        { L"Guilty Gear X - Advance Edition (GBA Europe)", L"Guilty Gear X - Advance Edition (Europe).gba", 0xBA95861D, 0 },
        // Japan is a variable shift starting at ~-0x364 and going up to ~-0x384c
        //{ L"Guilty Gear X - Advance Edition (GBA Japan)", L"Guilty Gear X - Advance Edition (Japan).gba", 0x160903EE, 0 },
        // Japan Beta is similar with different shifts than Japan
        //{ L"Guilty Gear X - Advance Edition (GBA Japan Beta)", L"Guilty Gear X - Advance Edition (Japan) (Beta).gba", 0x4506ADA8, 0 },
    };

    const sCoreGameData m_sCoreGameData
    {
        L"Guilty Gear X - Advance Edition (GBA)",
        GuiltyGearXAE_GBA,
        IMGDAT_SECTION_GUILTYGEAR,
        GuiltyGearXAE_GBA_IMGIDS_USED,
        { NO_SPECIAL_OPTIONS, PALWriteOutputOptions::WRITE_MAX },
        eImageOutputSpriteDisplay::DISPLAY_SPRITES_LEFTTORIGHT,
        DEF_BUTTONLABEL_GBA_GGXAE,
        AlphaMode::GameDoesNotUseAlpha,
        ColMode::COLMODE_BGR555_LE,
        m_sFileLoadingData,
        m_rgCRC32Data,
        GuiltyGearXAE_GBA_UNITS,
        ARRAYSIZE(GuiltyGearXAE_GBA_UNITS),
        L"GGXAE-GBAe.txt",      // Extra filename
        411,                    // Count of palettes listed in the header
        0x3ef90,                // Lowest known location used for palettes
    };

public:
    CGame_GuiltyGearXAE_GBA(uint32_t nConfirmedROMSize) { InitializeGame(nConfirmedROMSize, m_sCoreGameData); };

    static sFileRule GetRule(uint32_t nRuleId) { return CGameClassByDir::GetRule(nRuleId, m_sFileLoadingData); };
};
