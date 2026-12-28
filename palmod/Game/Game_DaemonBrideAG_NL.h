#pragma once
#include "GameClassByFile.h"
#include "DaemonBrideAG_NL_DEF.h"

class CGame_DaemonBrideAG_NL : public CGameClassByFile
{
private:
    const sGCBF_CoreGameData m_sCoreGameData
    {
        L"Daemon Bride: Additional Gain (NESICAxLive)",
        DaemonBrideAG_NL,
        IMGDAT_SECTION_OTHER,
        DaemonBrideAG_NL_IMGIDS_USED,
        { NO_SPECIAL_OPTIONS, PALWriteOutputOptions::WRITE_MAX },
        DEF_BUTTONLABEL_NEOGEO,
        eImageOutputSpriteDisplay::DISPLAY_SPRITES_LEFTTORIGHT,
        AlphaMode::GameUsesVariableAlpha,
        ColMode::COLMODE_RGB555_BE_NORMAL,
        DAEMONBRIDEAG_NL_UNITS,
    };

public:
    CGame_DaemonBrideAG_NL(uint32_t nConfirmedROMSize) { InitializeGame(nConfirmedROMSize, m_sCoreGameData); };
    ~CGame_DaemonBrideAG_NL() { ClearDataBuffer(); FlushChangeTrackingArray(); };

    static sFileRule GetRule(uint32_t nRuleId) { return CGameClassByFile::GetRule(nRuleId, DAEMONBRIDEAG_NL_UNITS); };
    static sFileRule GetNextRule() { return CGameClassByFile::GetNextRule(DAEMONBRIDEAG_NL_UNITS); };
};

class CGame_DaemonBrideAG_S : public CGameClassByFile
{
private:
    const sGCBF_CoreGameData m_sCoreGameData
    {
        L"DaemonBride:Additional Gain (Steam)",
        DaemonBrideAG_S,
        IMGDAT_SECTION_OTHER,
        DaemonBrideAG_NL_IMGIDS_USED,
        { NO_SPECIAL_OPTIONS, PALWriteOutputOptions::WRITE_MAX },
        DEF_BUTTONLABEL_NEOGEO,
        eImageOutputSpriteDisplay::DISPLAY_SPRITES_LEFTTORIGHT,
        AlphaMode::GameUsesVariableAlpha,
        ColMode::COLMODE_RGB555_BE_NORMAL,
        DAEMONBRIDEAG_S_UNITS,
    };

public:
    CGame_DaemonBrideAG_S(uint32_t nConfirmedROMSize) { InitializeGame(nConfirmedROMSize, m_sCoreGameData); };
    ~CGame_DaemonBrideAG_S() { ClearDataBuffer(); FlushChangeTrackingArray(); };

    static sFileRule GetRule(uint32_t nRuleId) { return CGameClassByFile::GetRule(nRuleId, DAEMONBRIDEAG_S_UNITS); };
    static sFileRule GetNextRule() { return CGameClassByFile::GetNextRule(DAEMONBRIDEAG_S_UNITS); };
};

class CGame_DaemonBrideAG_CE_S : public CGameClassByFile
{
private:
    const sGCBF_CoreGameData m_sCoreGameData
    {
        L"DaemonBride:Additional Gain Color Edit (Steam)",
        DaemonBrideAG_CE_S,
        IMGDAT_SECTION_OTHER,
        DaemonBrideAG_NL_IMGIDS_USED,
        { NO_SPECIAL_OPTIONS, PALWriteOutputOptions::WRITE_MAX },
        DEF_BUTTONLABEL_DBAGCE_EDIT4,
        eImageOutputSpriteDisplay::DISPLAY_SPRITES_LEFTTORIGHT,
        AlphaMode::GameUsesVariableAlpha,
        ColMode::COLMODE_RGB555_BE_NORMAL,
        DAEMONBRIDEAG_CE_S_UNITS,
    };

public:
    CGame_DaemonBrideAG_CE_S(uint32_t nConfirmedROMSize) { InitializeGame(nConfirmedROMSize, m_sCoreGameData); };
    ~CGame_DaemonBrideAG_CE_S() { ClearDataBuffer(); FlushChangeTrackingArray(); };

    static sFileRule GetRule(uint32_t nRuleId) { return CGameClassByFile::GetRule(nRuleId, DAEMONBRIDEAG_CE_S_UNITS); };
    static sFileRule GetNextRule() { return CGameClassByFile::GetNextRule(DAEMONBRIDEAG_CE_S_UNITS); };
};
