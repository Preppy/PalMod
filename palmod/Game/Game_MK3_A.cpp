#include "StdAfx.h"
#include "Game_MK3_A.h"

CGame_MK3_A::MK3ALoadingKey CGame_MK3_A::m_eVersionToLoad = MK3ALoadingKey::Set_54;

void CGame_MK3_A::SetSpecialRuleForFileName(std::wstring strFileName)
{
    const std::map<std::wstring, MK3ALoadingKey> m_rgFileNameToVersion =
    {
        // these should be all lower case
        { L"mk321u54.bin", MK3ALoadingKey::Set_54 },
        { L"l1_mortal_kombat_3_u117_game_rom.u117", MK3ALoadingKey::Set_117 },
        { L"l1_mortal_kombat_3_u121_game_rom.u121", MK3ALoadingKey::Set_121 },
    };

    CString strFileNameLowerCase = strFileName.c_str();
    strFileNameLowerCase.MakeLower();

    auto result = m_rgFileNameToVersion.find(strFileNameLowerCase.GetString());

    if (result != m_rgFileNameToVersion.end())
    {
        m_eVersionToLoad = result->second;
    }
    else
    {
        m_eVersionToLoad = MK3ALoadingKey::Set_54;
    }

    return;
}

CGame_MK3_A::CGame_MK3_A(uint32_t nConfirmedROMSize)
{
    switch (m_eVersionToLoad)
    {
        case MK3ALoadingKey::Set_54:
        default:
            InitializeGame(nConfirmedROMSize, m_sCoreGameData_Set54);
            break;
        case MK3ALoadingKey::Set_117:
            InitializeGame(nConfirmedROMSize, m_sCoreGameData_Set117);
            break;
        case MK3ALoadingKey::Set_121:
            InitializeGame(nConfirmedROMSize, m_sCoreGameData_Set121);
            break;
    }
}

sFileRule CGame_MK3_A::GetRule(uint32_t nRuleId)
{
    switch (m_eVersionToLoad)
    {
        case MK3ALoadingKey::Set_54:
        default:
            return CGameClassByDir::GetRule(nRuleId, m_sFileLoadingData_Set54);
        case MK3ALoadingKey::Set_117:
            return CGameClassByDir::GetRule(nRuleId, m_sFileLoadingData_Set117);
        case MK3ALoadingKey::Set_121:
            return CGameClassByDir::GetRule(nRuleId, m_sFileLoadingData_Set121);
    }
}
