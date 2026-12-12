#pragma once

#include "DescTree.h"
#include "Default.h"
#include "GameDef.h"
#include "PalGroup.h"
#include "ImgTicket.h"
#include "ColorSystem.h"
#include "game\SuppProc.h"
#include <vector>

constexpr auto MAX_FILENAME_LENGTH = 128;

//File rule definition
struct sFileRule
{
    wchar_t szFileName[MAX_FILENAME_LENGTH] = L"uninit";
    size_t uVerifyVar = 0;
    uint32_t uUnitId = INVALID_UNIT_VALUE_16;
    bool fHasAltName = false;
    wchar_t szAltFileName[MAX_FILENAME_LENGTH] = L"uninit";
    size_t uAltVerifyVar = static_cast<size_t>(-1);
};

enum class FileReadType
{
    Sequential,
    Interleaved_2FileSets,
    Interleaved_4FileSets,
    Interleaved_Read2Bytes_LE,
    Interleaved_Read2Bytes_BE,
};

const uint32_t k_nBogusHighValue = 0x7FEEDFED;

const uint16_t RULE_COUNTER_MASK = 0xF000;
const uint16_t RULE_COUNTER_DEMASK = 0x0FFF;

class CGameClass : public CSecondaryPaletteProcessing
{
protected:
    LPWSTR m_pszLoadedPathOrFile = nullptr;
    LPWSTR m_pszLoadedPathOnly = nullptr;
    // This is an old array used to determine if the character-file or the ROM has been updated
    // Don't use this for SIMM-based games: use IsPaletteDirty there instead
    std::vector<bool> m_rgFileChanged;
    uint32_t m_nFileAmt = 0;

    uint32_t m_nTotalInternalUnits = INVALID_UNIT_VALUE_16;
    uint32_t m_nCurrentPaletteROMLocation = 0;
    uint32_t m_nLowestKnownPaletteRomLocation = k_nBogusHighValue;
    uint16_t m_nCurrentPaletteSizeInColors = 0;
    LPCWSTR m_pszCurrentPaletteName = nullptr;
    uint32_t m_nConfirmedCRCValue = 0;

    BOOL m_fIsDirectoryBasedGame = FALSE;
    BOOL m_fGameUnitsMapToIndividualFiles = FALSE;
    // Only set by GameClassByDir, but exposed at this level so that we can emit proper binary data
    FileReadType m_eValidatedFileJoinType = FileReadType::Sequential;

    uint32_t m_nUnitAmt = 0;
    SupportedGamesList m_nGameFlag = NUM_GAMES;
    eIMGDat_Sections m_nImgGameFlag = IMGDAT_SECTION_OTHER;
    std::vector<uint16_t> m_prgGameImageSet;

    //Values used for image out
    uint32_t m_nSrcPalUnit[MAX_PALETTES_DISPLAYABLE] = { 0 };
    uint32_t m_nSrcPalStart[MAX_PALETTES_DISPLAYABLE] = { 0 };
    uint32_t m_nSrcPalAmt[MAX_PALETTES_DISPLAYABLE] = { 0 };
    uint32_t m_nSrcPalInc[MAX_PALETTES_DISPLAYABLE] = { 0 };
    // If the users advances to Export Preview, this is the index we will set as default
    uint32_t m_nSelectedPaletteCBIndex = 0;

    ColMode m_CurrColMode = ColMode::COLMODE_RGB444_BE;
    sImgTicket* m_CurrImgTicket = nullptr;
    CPalGroup m_BasePalGroup;

    eImageOutputSpriteDisplay m_DisplayType = eImageOutputSpriteDisplay::DISPLAY_SPRITES_LEFTTORIGHT;
    // Used for the Export Image listbox: P1/P2, LP-HK/A2, etc
    std::vector<LPCWSTR> m_pButtonLabelSet;

    bool m_fGameUsesAlphaValue = false;
    bool m_fAllowIPSPatching = false;

    static BOOL m_fAllowTransparencyEdits;
    static bool m_fGameSizeAllowsIPSPatching;

    enum PALOptionValues
    {
        NO_SPECIAL_OPTIONS = 0,
        OFFSET_PALETTE_BY_ONE = 1,
    };

    struct sCreatePalOptions
    {
        // Normally zero, but we can offset by one in some cases.
        uint8_t nStartingPosition = NO_SPECIAL_OPTIONS;
        PALWriteOutputOptions eWriteOutputOptions = PALWriteOutputOptions::WRITE_16;
        uint16_t nTransparencyColorPosition = 0;
    };

    sCreatePalOptions m_createPalOptions;

    struct sPaletteIdentifier
    {
        uint32_t nUnit = 0;
        uint32_t nPaletteId = 0;
    };

    struct DoPalettesMatch
    {
        sPaletteIdentifier* pPalToCheck;
        DoPalettesMatch(sPaletteIdentifier* pPalToCheck) : pPalToCheck(pPalToCheck) {}
        bool operator () (const sPaletteIdentifier& m) const
        {
            return (m.nUnit == pPalToCheck->nUnit) && (m.nPaletteId == pPalToCheck->nPaletteId);
        }
    };

    void ClearDirtyPaletteTracker() { m_vDirtyPaletteList.clear(); };
    std::vector<sPaletteIdentifier> m_vDirtyPaletteList;
    
    static uint8_t m_nSizeOfColorsInBytes;
    uint8_t*** m_pppDataBuffer8 = nullptr;
    uint16_t*** m_pppDataBuffer = nullptr;
    uint32_t*** m_pppDataBuffer24 = nullptr;
    uint32_t*** m_pppDataBuffer32 = nullptr;

    static const sDescTreeNode* m_pRawUnitTree;

    struct ROMRevisionLookupData
    {
        uint16_t nRevisionID;
        std::vector<uint16_t> nBytesToMatch;
    };

    // Given a file pointer and a list of known byte sequences, return the first match, if any.
    bool FindROMVersionFromByteSniff(CFile* LoadedFile, std::vector<ROMRevisionLookupData> vKnownROMVersions, uint16_t& nSniffedVersion, uint32_t nOffsetForRead = 0);

    struct sCRC32ValueSet
    {
        std::wstring strFriendlyName = L"Unknown Game";
        std::wstring strROMFileName = L"uninit";
        uint32_t crcValueExpected = 0;
        int32_t nROMSpecificOffset = 0;
        std::vector<ROMRevisionLookupData> vValidationCheckBytes = {};
    };

    const sCRC32ValueSet* m_pCRC32SpecificData = nullptr;
    std::vector<sCRC32ValueSet> m_prgCRC32DataForGame = {};

public:
    CGameClass();
    virtual ~CGameClass();

    virtual void InitDataBuffer();
    virtual void ClearDataBuffer();

    static BOOL m_ShouldUsePostSetPalProc;

    std::vector<uint32_t> m_rgUnitRedir;

    enum GAME_SPRITE_STYLE
    {
        SPRITES_ARE_FIXED = 0,
        SPRITES_ARE_USER_MODIFIABLE,
    };

    GAME_SPRITE_STYLE m_eGameSpriteStyle = GAME_SPRITE_STYLE::SPRITES_ARE_FIXED;

    bool CanSpritesBeUserModified() const { return (m_eGameSpriteStyle == GAME_SPRITE_STYLE::SPRITES_ARE_USER_MODIFIABLE); };

    // Currently only used by MVC2
    uint16_t*** GetDataBuffer() { return m_pppDataBuffer; };
    uint32_t GetROMLocationForSpecificPalette(uint32_t nUnitId, uint32_t nPalId);
    uint32_t GetLowestExpectedPaletteLocation();

    inline uint8_t GetGameColorByteLength() { return m_nSizeOfColorsInBytes; };
    inline BOOL GameIsUsing8BitColor()  { return m_nSizeOfColorsInBytes == 1; };
    inline BOOL GameIsUsing16BitColor() { return m_nSizeOfColorsInBytes == 2; };
    inline BOOL GameIsUsing24BitColor() { return m_nSizeOfColorsInBytes == 3; };
    inline BOOL GameIsUsing32BitColor() { return m_nSizeOfColorsInBytes == 4; };

    uint16_t GetCurrentPaletteSizeInColors() { return m_nCurrentPaletteSizeInColors; };
    LPCWSTR GetCurrentPaletteName() { return m_pszCurrentPaletteName; };

    uint8_t(*ConvCol8)(uint32_t inCol, uint8_t oldCol);
    uint16_t(*ConvCol16)(uint32_t inCol, uint16_t oldCol);
    uint32_t(*ConvCol24)(uint32_t inCol);
    uint32_t(*ConvCol32)(uint32_t inCol, uint32_t oldCol);
    uint32_t(*ConvPal8)(uint8_t inCol);
    uint32_t(*ConvPal16)(uint16_t inCol);
    uint32_t(*ConvPal24)(uint32_t inCol);
    uint32_t(*ConvPal32)(uint32_t inCol);

    uint8_t(*Get8BitValueForColorStep_RGB)(int inCol);
    uint8_t(*Get8BitValueForColorStep_A)(int inCol);
    uint8_t(*GetNearestLegal8BitColorValue_A)(int inCol);
    uint8_t(*GetNearestLegal8BitColorValue_RGB)(int inCol);
    uint8_t GetNearestLegal8BitColorValue_RGB_impl(int inCol) override;

    int(*GetColorStepFor8BitValue_RGB)(uint8_t inCol);
    int(*GetColorStepFor8BitValue_A)(uint8_t inCol);
    int(*ValidateColorStep)(int nColorStep);

    void AddColorStepsToColorValue(COLORREF crSrc, COLORREF* crTarget, int uStepsR, int uStepsG, int uStepsB, int uStepsA) override;

    LPCWSTR GetROMFileName();
    LPCWSTR GetLoadedDirOrFile() const { return m_pszLoadedPathOrFile; };
    LPCWSTR GetLoadedDirPathOnly() const { return m_pszLoadedPathOnly; };
    BOOL SetLoadedPathOrFile(LPCWSTR pszNewPathOrFile);

    AlphaMode GetAlphaMode() { return ColorSystem::GetAlphaMode(); };
    virtual void SetAlphaMode(AlphaMode NewMode);

    virtual BlendMode GetGameSpecificBlendMode() { return BlendMode::Default; };

    ColMode GetColorMode() const { return m_CurrColMode; };
    bool _UpdateColorConverters(ColMode NewMode);
    bool _UpdateColorSteps(ColMode NewMode);
    bool _SetColorMode(ColMode NewMode);
    virtual bool SetColorMode(ColMode NewMode);
    virtual bool AllowUpdatingColorFormatForGame() { return false; };
    virtual void OpenExtraFile() { };
    virtual bool GameAllowsExtraFile() { return false; };
    static LPCWSTR GetExtraUnitDescription() { return L"Extra Palettes"; };

    // This is solely used by the Image Viewer file handler where we will only ever use one preview
    virtual bool GetForcedSinglePreviewPath(CString& /* strPath */) { return false; };

    virtual void SetMaximumWritePerEachTransparency(PALWriteOutputOptions eUpdatedOption) { m_createPalOptions.eWriteOutputOptions = eUpdatedOption; };
    PALWriteOutputOptions GetMaximumWritePerEachTransparency() { return m_createPalOptions.eWriteOutputOptions; };
    uint16_t GetTransparencyColorPosition() { return m_createPalOptions.nTransparencyColorPosition; };

    BOOL SpecSel(int* nVarSet, int nPalId, int nStart, int nInc, int nAmt = 1, int nMax = 6);

    SupportedGamesList GetGameFlag() const { return m_nGameFlag; };
    eIMGDat_Sections GetImgGameFlag() const { return m_nImgGameFlag; };
    uint32_t GetUnitCt() const { return m_nUnitAmt; };
    std::vector<uint16_t> GetImageSetForGame() { return m_prgGameImageSet; };
    sImgTicket* GetImgTicket() { return m_CurrImgTicket; };

    CPalGroup* GetPalGroup() { return &m_BasePalGroup; };

    uint32_t GetFileAmt() const { return m_nFileAmt; };

    void ResetFileChangeTrackingArray();
    std::vector<bool>& GetFileChangeTrackingArray() { return m_rgFileChanged; };
    BOOL WasGameFileChangedInSession();

    void SetIsDir(BOOL fNewIsDir = TRUE) { m_fIsDirectoryBasedGame = fNewIsDir; };
    BOOL GetIsDir() const { return m_fIsDirectoryBasedGame; };
    BOOL GetGameMapsUnitsToFiles() const { return m_fGameUnitsMapToIndividualFiles; };
    bool AllowIPSPatchGeneration();
    FileReadType GetFileReadType() const { return m_eValidatedFileJoinType; };

    int GetPlaneAmt(ColFlag Flag);

    void SetSourcePal(uint32_t nIndex, uint32_t nUnitId, uint32_t nStart, uint32_t nAmt, uint32_t nInc, uint32_t nSelectedPaletteIndex);
    void ClearSrcPal();

    sImgTicket* CreateImgTicket(uint16_t nImgUnitId, uint8_t nImgId, sImgTicket* NextTicket = NULL, int nXOffs = 0, int nYOffs = 0, BlendMode nBlendMode = BlendMode::Alpha);
    void ClearSetImgTicket(sImgTicket* NewImgTicket = NULL);

    uint32_t GetCurrentPaletteIncrement() const { return m_nSrcPalInc[0]; };
    eImageOutputSpriteDisplay GetImgDispType() const { return m_DisplayType; };
    uint32_t GetImgOutPalAmt() const { return m_nSrcPalAmt[0]; };
    uint32_t GetSelectedPaletteCBIndex() const { return m_nSelectedPaletteCBIndex; };

    const std::vector<LPCWSTR> GetButtonDescSet() { return m_pButtonLabelSet; };

    void RevertChanges(int nPalId);

    static void AllowTransparencyEdits(BOOL fAllow) { m_fAllowTransparencyEdits = fAllow; };
    static BOOL AllowTransparencyEdits() { return m_fAllowTransparencyEdits; };
    BOOL AllowTransparency() const { return m_fAllowTransparencyEdits && m_fGameUsesAlphaValue; };
    static void GameSizeAllowsIPSPatching(bool fAllow) { m_fGameSizeAllowsIPSPatching = fAllow; };

    //Public virtual
    virtual CDescTree* GetMainTree() = 0;

    virtual LPCWSTR GetGameName();

    virtual void CheckForErrorsInTables() {};
    virtual BOOL LoadFile(CFile* LoadedFile, uint32_t nUnitId);
    virtual BOOL SaveFile(CFile* SaveFile, uint32_t nUnitId);

    virtual uint32_t SavePatchFile(CFile* PatchFile, uint32_t nUnitId);
    virtual uint32_t SaveMultiplePatchFiles(CString strTargetDirectory);
    bool UserWantsAllPalettesInPatch();
    void SetSpecificValuesForCRC(CFile* CurrFile, uint32_t nCRCForFile);
    const std::vector<sCRC32ValueSet> &GetKnownCRC32DatasetsForGame(bool* pfNeedToValidateCRCs = nullptr);

    void WritePal(uint32_t nUnitId, uint32_t nPalId, COLORREF* rgColors, uint16_t nColorCount);

    virtual BOOL UpdatePalImg(int Node01 = -1, int Node02 = -1, int Node03 = -1, int Node04 = -1) = 0;
    std::vector<BYTE> GetRawPaletteBytes(uint32_t nUnitId, uint32_t nPalId);
    virtual COLORREF* CreatePal(uint32_t nUnitId, uint32_t nPalId);
    virtual void UpdatePalData();
    void FlushChangeTrackingArray() { m_rgFileChanged.clear(); ClearDirtyPaletteTracker(); };
    virtual void PrepChangeTrackingArray();
    virtual void ValidateMixExtraColors(BOOL& /* fChangesWereMade */) {};
    virtual int PostSetPal(uint32_t /* nUnitId */, uint32_t /* nPalId */) { return 0; };
    virtual void LoadSpecificPaletteData(uint32_t /* nUnitId */, uint32_t /* nPalId */ ) {};
    virtual uint32_t GetPaletteCountForUnit(uint32_t /* nUnitId */) { return INVALID_UNIT_VALUE_16; };

    virtual void CreateDefPal(sDescNode* srcNode, uint32_t nSepId);

    COLORREF*** CreateImgOutPal();

    BOOL _UpdatePalImg(const sDescTreeNode* pGameUnits, std::vector<uint32_t>& rgExtraCount, uint32_t nNormalUnitCount, uint32_t nExtraUnitLocation, std::vector<stExtraDef> ppExtraDef, int Node01, int Node02, int Node03, int Node04);

    static uint32_t _GetCollectionCountForUnit(const sDescTreeNode* pGameUnits, std::vector<uint32_t>& rgExtraCount, uint32_t nNormalUnitCount, uint32_t nExtraUnitLocation, uint32_t nUnitId, std::vector<stExtraDef> ppExtraDef);
    static uint32_t _GetNodeCountForCollection(const sDescTreeNode* pGameUnits, std::vector<uint32_t>& rgExtraCount, uint32_t nNormalUnitCount, uint32_t nExtraUnitLocation, uint32_t nUnitId, uint32_t nCollectionId, std::vector<stExtraDef> ppExtraDef);
    static uint32_t _GetNodeSizeFromPaletteId(const sDescTreeNode* pGameUnits, std::vector<uint32_t>& rgExtraCount, uint32_t nNormalUnitCount, uint32_t nExtraUnitLocation, uint32_t nUnitId, uint32_t nPaletteId, std::vector<stExtraDef> ppExtraDef);
    static LPCWSTR _GetDescriptionForCollection(const sDescTreeNode* pGameUnits, uint32_t nExtraUnitLocation, uint32_t nUnitId, uint32_t nCollectionId);
    static const sGame_PaletteDataset* _GetPaletteSet(const sDescTreeNode* pGameUnits, uint32_t nUnitId, uint32_t nCollectionId);
    virtual const sGame_PaletteDataset* GetPaletteSet(uint32_t nUnitId, uint32_t nCollectionId);
    static const sGame_PaletteDataset* _GetSpecificPalette(const sDescTreeNode* pGameUnits, std::vector<uint32_t>& rgExtraCount, uint32_t nNormalUnitCount, uint32_t nExtraUnitLocation, uint32_t nUnitId, uint32_t nPaletteId, std::vector<stExtraDef> ppExtraDef);

    uint32_t _GetPaletteCountForUnit(const sDescTreeNode* pGameUnits, std::vector<uint32_t>& rgExtraCount, uint32_t nNormalUnitCount, uint32_t nExtraUnitLocation, uint32_t nUnitId, std::vector<stExtraDef> ppExtraDef);
    const sDescTreeNode* _GetNodeFromPaletteId(const sDescTreeNode* pGameUnits, std::vector<uint32_t>& rgExtraCount, uint32_t nNormalUnitCount, uint32_t nExtraUnitLocation, uint32_t nUnitId, uint32_t nPaletteId, std::vector<stExtraDef> ppExtraDef, bool fReturnBasicNodesOnly);

    static uint32_t _GetExtraCountForUnit(std::vector<uint32_t> &rgExtraCount, uint32_t nNormalUnitCount, uint32_t nUnitId, std::vector<stExtraDef> ppExtraDef);
    static uint32_t _GetExtraLocationForUnit(std::vector<uint32_t> &rgExtraLocations, uint32_t nNormalUnitCount, uint32_t nUnitId, std::vector<stExtraDef> ppExtraDef);

    void DumpTreeSorted();

    static uint32_t _InitDescTree(sDescTreeNode* pNewDescTree, const sDescTreeNode* pGameUnits, uint32_t nExtraUnitLocation, uint32_t nTotalNormalUnitCount, std::vector<uint32_t>& rgExtraCount, std::vector<uint32_t>& rgExtraLocations, std::vector<stExtraDef> ppExtraDef);

    void MarkPaletteDirty(uint32_t nUnit, uint32_t nPaletteId);
    void MarkPaletteClean(uint32_t nUnit, uint32_t nPaletteId);
    bool IsPaletteDirty(uint32_t nUnit, uint32_t nPaletteId) const;
    void WarnIfPaletteIsOversized(uint32_t nUnit, uint32_t nPaletteId, uint32_t nStartPosition, uint16_t nPaletteSizeInColors, LPCWSTR pszPaletteName) const;

    // This section covers SIMM-based games.
    // The length of one individual SIMM file
    uint32_t m_nSIMMLength = 0;
    // The number of SIMMs we need to load to build one file view
    uint16_t m_nNumberOfSIMMsPerSet = 0;
    // The base filename that we then append the file number data to
    LPCWSTR m_pszSIMMBaseFileName = nullptr;
    // This is the "5" in 5.0
    uint8_t m_nSIMMSetBaseNumber = 0;
    // This is the "0" in 5.0
    uint8_t m_nSIMMSetStartingFileNumber = 0;
    uint8_t m_nTotalNumberOfSIMMFilesNeeded = 0;

    uint32_t GetSIMMLocationFromROMLocation(uint32_t nROMLocation);
    uint32_t GetLocationWithinSIMM(uint32_t nSIMMSetLocation);
    uint8_t GetSIMMSetForROMLocation(uint32_t nROMLocation);

    // this is always overriden
    virtual sFileRule GetNextRuleForSIMMGame() { sFileRule NewFileRule = {}; return NewFileRule; };
};
