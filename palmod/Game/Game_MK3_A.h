#pragma once
#include "GameClassByDir.h"
#include "MK3_A_DEF.h"

constexpr auto MK3_A_54_KNOWN_PALETTE_COUNT = 460;
constexpr auto MK3_A_54_LOWEST_LOCATION = 0x124f0;

constexpr auto MK3_A_117_KNOWN_PALETTE_COUNT = 14;
constexpr auto MK3_A_117_LOWEST_LOCATION = 0x8;

constexpr auto MK3_A_121_KNOWN_PALETTE_COUNT = 19;
constexpr auto MK3_A_121_LOWEST_LOCATION = 0x38e364;

constexpr auto MK3_PS2_KNOWN_PALETTE_COUNT = MK3_A_54_KNOWN_PALETTE_COUNT + MK3_A_117_KNOWN_PALETTE_COUNT + MK3_A_121_KNOWN_PALETTE_COUNT;
constexpr auto MK3_PS2_LOWEST_LOCATION = MK3_A_54_LOWEST_LOCATION;


class CGame_MK3_A : public CGameClassByDir
{
private:
    enum class MK3ALoadingKey
    {
        Set_54,
        Set_117,
        Set_121,
    };

    static MK3ALoadingKey m_eVersionToLoad;

    static inline const sDirectoryLoadingData m_sFileLoadingData_Set54 =
    {
        {
            { L"mk321u54.bin", 0x80000 },
            { L"mk321u63.bin", 0x80000 },
        },
        FileReadType::Interleaved_2FileSets,
    };

    static inline const sDirectoryLoadingData m_sFileLoadingData_Set117 =
    {
        {
            { L"l1_mortal_kombat_3_u117_game_rom.u117", 0x80000 },
            { L"l1_mortal_kombat_3_u116_game_rom.u116", 0x80000 },
            { L"l1_mortal_kombat_3_u115_game_rom.u115", 0x80000 },
            { L"l1_mortal_kombat_3_u114_game_rom.u114", 0x80000 },
            
        },
        FileReadType::Interleaved_4FileSets,
    };

    static inline const sDirectoryLoadingData m_sFileLoadingData_Set121 =
    {
        {
            { L"l1_mortal_kombat_3_u121_game_rom.u121", 0x100000 },
            { L"l1_mortal_kombat_3_u120_game_rom.u120", 0x100000 },
            { L"l1_mortal_kombat_3_u119_game_rom.u119", 0x100000 },
            { L"l1_mortal_kombat_3_u118_game_rom.u118", 0x100000 },
        },
        FileReadType::Interleaved_4FileSets,
    };

    const std::vector<sCRC32ValueSet> m_rgCRC32Data =
    {
        { L"Mortal Kombat 3 (rev 2.1 54 set)", L"mk321u54.bin", 0, 0 },
        { L"Mortal Kombat 3 (rev 2.1 117 set)", L"l1_mortal_kombat_3_u117_game_rom.u117", 0, 0 },
        { L"Mortal Kombat 3 (rev 2.1 121 set)", L"l1_mortal_kombat_3_u121_game_rom.u121", 0, 0 },
    };

    const sCoreGameData m_sCoreGameData_Set54
    {
        L"Mortal Kombat 3 (rev 2.1 Set 54)",
        MK3_A,
        IMGDAT_SECTION_OTHER,
        MK3_A_IMGIDS_USED,
        { NO_SPECIAL_OPTIONS, PALWriteOutputOptions::WRITE_MAX },
        eImageOutputSpriteDisplay::DISPLAY_SPRITES_LEFTTORIGHT,
        DEF_BUTTONLABEL_2,
        AlphaMode::GameDoesNotUseAlpha,
        ColMode::COLMODE_RGB555_BE_NORMAL,
        m_sFileLoadingData_Set54,
        m_rgCRC32Data,
        MK3_A_54_UNITS,
        ARRAYSIZE(MK3_A_54_UNITS),
        L"MK3_A_E.txt",                 // Extra filename
        MK3_A_54_KNOWN_PALETTE_COUNT,   // Count of palettes listed in the header
        MK3_A_54_LOWEST_LOCATION,       // Lowest known location used for palettes
    };

    const sCoreGameData m_sCoreGameData_Set117
    {
        L"Mortal Kombat 3 (rev 2.1 Set 117)",
        MK3_A,
        IMGDAT_SECTION_OTHER,
        MK3_A_IMGIDS_USED,
        { NO_SPECIAL_OPTIONS, PALWriteOutputOptions::WRITE_MAX },
        eImageOutputSpriteDisplay::DISPLAY_SPRITES_LEFTTORIGHT,
        DEF_BUTTONLABEL_2,
        AlphaMode::GameDoesNotUseAlpha,
        ColMode::COLMODE_RGB555_BE_NORMAL,
        m_sFileLoadingData_Set117,
        m_rgCRC32Data,
        MK3_A_117_UNITS,
        ARRAYSIZE(MK3_A_117_UNITS),
        L"MK3_A_E.txt",                 // Extra filename
        MK3_A_117_KNOWN_PALETTE_COUNT,   // Count of palettes listed in the header
        MK3_A_117_LOWEST_LOCATION,       // Lowest known location used for palettes
    };

    const sCoreGameData m_sCoreGameData_Set121
    {
        L"Mortal Kombat 3 (rev 2.1 Set 121)",
        MK3_A,
        IMGDAT_SECTION_OTHER,
        MK3_A_IMGIDS_USED,
        { NO_SPECIAL_OPTIONS, PALWriteOutputOptions::WRITE_MAX },
        eImageOutputSpriteDisplay::DISPLAY_SPRITES_LEFTTORIGHT,
        DEF_BUTTONLABEL_2,
        AlphaMode::GameDoesNotUseAlpha,
        ColMode::COLMODE_RGB555_BE_NORMAL,
        m_sFileLoadingData_Set121,
        m_rgCRC32Data,
        MK3_A_121_UNITS,
        ARRAYSIZE(MK3_A_121_UNITS),
        L"MK3_A_E.txt",                 // Extra filename
        MK3_A_121_KNOWN_PALETTE_COUNT,   // Count of palettes listed in the header
        MK3_A_121_LOWEST_LOCATION,       // Lowest known location used for palettes
    };

public:
    CGame_MK3_A(uint32_t nConfirmedROMSize);

    static void SetSpecialRuleForFileName(std::wstring strFileName);

    static sFileRule GetRule(uint32_t nRuleId);
};

class CGame_MK3_PS2 : public CGameClassByDir
{
private:
    static inline const sDirectoryLoadingData m_sFileLoadingData =
    {
        {
            { L"mk3.sr", 0x50eb800 },
        },
        FileReadType::Sequential,
    };

    const std::vector<sCRC32ValueSet> m_rgCRC32Data =
    {
        { L"Mortal Kombat 3 (PS2)", L"mk3.sr", 0xFE2D23BD },
    };

    const sCoreGameData m_sCoreGameData
    {
        L"Mortal Kombat 3 (PS2)",
        MK3_PS2,
        IMGDAT_SECTION_OTHER,
        MK3_A_IMGIDS_USED,
        { NO_SPECIAL_OPTIONS, PALWriteOutputOptions::WRITE_MAX },
        eImageOutputSpriteDisplay::DISPLAY_SPRITES_LEFTTORIGHT,
        DEF_BUTTONLABEL_2,
        AlphaMode::GameDoesNotUseAlpha,
        ColMode::COLMODE_RGB555_BE_NORMAL,
        m_sFileLoadingData,
        m_rgCRC32Data,
        MK3_PS2_UNITS_JOINED,
        ARRAYSIZE(MK3_PS2_UNITS_JOINED),
        L"MK3_PS2_E.txt",               // Extra filename
        MK3_PS2_KNOWN_PALETTE_COUNT,    // Count of palettes listed in the header
        MK3_PS2_LOWEST_LOCATION,        // Lowest known location used for palettes
    };

public:
    CGame_MK3_PS2(uint32_t nConfirmedROMSize) { InitializeGame(nConfirmedROMSize, m_sCoreGameData); };

    static sFileRule GetRule(uint32_t nRuleId) { return CGameClassByDir::GetRule(nRuleId, m_sFileLoadingData); };
};
