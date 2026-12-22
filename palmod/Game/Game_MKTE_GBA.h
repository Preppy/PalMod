#pragma once
#include "GameClassByDir.h"
#include "MKTE_GBA_DEF.h"

class CGame_MKTE_GBA : public CGameClassByDir
{
private:
    static inline const sDirectoryLoadingData m_sFileLoadingData =
    {
        {
            { L"Mortal Kombat - Tournament Edition (U) (M5) [hI].gba", 0x1000000 },
        },
        FileReadType::Sequential,
    };

    const std::vector<sCRC32ValueSet> m_rgCRC32Data =
    {
        { L"Mortal Kombat: Tournament Edition (USA GBA)", L"Mortal Kombat - Tournament Edition (U) (M5) [hI].gba", 0xD4EF03EE, 0 },
    };

    const sCoreGameData m_sCoreGameData
    {
        L"Mortal Kombat: Tournament Edition (USA GBA)",
        MKTE_GBA,
        IMGDAT_SECTION_DS,
        MKTE_GBA_IMGIDS_USED,
        { NO_SPECIAL_OPTIONS, PALWriteOutputOptions::WRITE_MAX },
        eImageOutputSpriteDisplay::DISPLAY_SPRITES_LEFTTORIGHT,
        DEF_NOBUTTONS,
        AlphaMode::GameDoesNotUseAlpha,
        ColMode::COLMODE_BGR555_LE,
        m_sFileLoadingData,
        m_rgCRC32Data,
        MKTE_GBA_UNITS,
        ARRAYSIZE(MKTE_GBA_UNITS),
        L"MKTE-GBAe.txt",       // Extra filename
        448,                    // Count of palettes listed in the header
        0x1961f0,               // Lowest known location used for palettes
    };

public:
    CGame_MKTE_GBA(uint32_t nConfirmedROMSize) { InitializeGame(nConfirmedROMSize, m_sCoreGameData); };

    static sFileRule GetRule(uint32_t nRuleId) { return CGameClassByDir::GetRule(nRuleId, m_sFileLoadingData); };
};
