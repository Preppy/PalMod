#pragma once
#include "GameClassByDir.h"
#include "MKDA_GBA_DEF.h"

class CGame_MKDA_GBA : public CGameClassByDir
{
private:
    static inline const sDirectoryLoadingData m_sFileLoadingData =
    {
        {
            { L"Mortal Kombat - Deadly Alliance (USA) (En,Fr,De,Es,It).gba", 0x1000000 },
        },
        FileReadType::Sequential,
    };

    const std::vector<sCRC32ValueSet> m_rgCRC32Data =
    {
        { L"Mortal Kombat: Deadly Alliance (USA GBA)", L"Mortal Kombat - Deadly Alliance (USA) (En,Fr,De,Es,It).gba", 0xA29BA64F, 0 },
    };

    const sCoreGameData m_sCoreGameData
    {
        L"Mortal Kombat: Deadly Alliance (USA GBA)",
        MKDA_GBA,
        IMGDAT_SECTION_DS,
        MKDA_GBA_IMGIDS_USED,
        { NO_SPECIAL_OPTIONS, PALWriteOutputOptions::WRITE_MAX },
        eImageOutputSpriteDisplay::DISPLAY_SPRITES_LEFTTORIGHT,
        DEF_NOBUTTONS,
        AlphaMode::GameDoesNotUseAlpha,
        ColMode::COLMODE_BGR555_LE,
        m_sFileLoadingData,
        m_rgCRC32Data,
        MKDA_GBA_UNITS,
        ARRAYSIZE(MKDA_GBA_UNITS),
        L"MKDA-GBAe.txt",       // Extra filename
        480,                    // Count of palettes listed in the header
        0x126020,               // Lowest known location used for palettes
    };

public:
    CGame_MKDA_GBA(uint32_t nConfirmedROMSize) { InitializeGame(nConfirmedROMSize, m_sCoreGameData); };

    static sFileRule GetRule(uint32_t nRuleId) { return CGameClassByDir::GetRule(nRuleId, m_sFileLoadingData); };
};
