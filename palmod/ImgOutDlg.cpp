// ImgOutDlg.cpp : implementation file
//

#include "stdafx.h"
#include "PalMod.h"
#include "ImgOutDlg.h"
#include "atlimage.h"
#include "gdiplus.h"
#include "RegProc.h"
#include "CRC32.h"
#include "lodepng/lodepng.h"
#include "Util.h"

using namespace Gdiplus;

// CImgOutDlg dialog

IMPLEMENT_DYNAMIC(CImgOutDlg, CDialog)
CImgOutDlg::CImgOutDlg(CWnd* pParent /*=NULL*/)
    : CDialog(CImgOutDlg::IDD, pParent)
{
    m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

CImgOutDlg::~CImgOutDlg()
{
}

void CImgOutDlg::DoDataExchange(CDataExchange* pDX)
{
    CDialog::DoDataExchange(pDX);

    DDX_Control(pDX, IDC_IMGDBMP, m_DumpBmp);
    DDX_Control(pDX, IDC_AMT, m_CB_Amt);
    DDX_Control(pDX, IDC_PAL, m_CB_Pal);
    DDX_Control(pDX, IDC_ZOOM, m_CB_Zoom); // see also m_zoomSelIndex
    DDX_Text(pDX, IDC_EDIT_BDRSZ, m_border_sz);
    DDX_CBIndex(pDX, IDC_PAL, m_PaletteIndexCB);
    DDX_CBIndex(pDX, IDC_ZOOM, m_zoomSelIndex); // see also m_CB_Zoom
    DDX_Control(pDX, IDC_BDRSPN, m_BdrSpn);
}

void CImgOutDlg::InitCoreData()
{
    CGameClass* CurrGame = GetHost()->GetCurrGame();

    //Set dialog data
    m_pButtonLabelSet = CurrGame->GetButtonDescSet();

    //Set the image controls data
    m_DumpBmp.m_pMainImgCtrl = &GetHost()->GetPreviewDlg()->m_ImgDisp;
    m_DumpBmp.m_pppPalettes = CurrGame->CreateImgOutPal();
    m_DumpBmp.m_nPalAmt = CurrGame->GetImgOutPalAmt();
    m_DumpBmp.DispType = CurrGame->GetImgDispType();
    m_PaletteIndexCB = CurrGame->GetSelectedPaletteCBIndex();

    m_nPalAmt = m_DumpBmp.m_nPalAmt;

    //Change this if we ever decide to load a default image amount
    m_iSelectedImageAmount = 1;

    LoadSettings();

    UpdImgVar(FALSE);

    m_DumpBmp.InitImgData();

    UpdateImg();
}

BOOL CImgOutDlg::OnInitDialog()
{
    CDialog::OnInitDialog();

    m_fShowingUI = true;

    CGameClass* CurrGame = GetHost()->GetCurrGame();

    InitCoreData();

    // Set the icon
    SetIcon(m_hIcon, TRUE);         // Set big icon
    SetIcon(m_hIcon, FALSE);        // Set small icon

    CString tmp_str;
    UpdateData();

    m_CB_Amt.AddString(L"1"); // always show 1

    tmp_str.Format(L"CImgOutDlg::OnInitDialog: preparing to show up to %u sprites. Selection %u will be set as active.\n", m_nPalAmt, CurrGame->GetSelectedPaletteCBIndex());
    OutputDebugString(tmp_str);

    // Update here as needed to add new division options
    switch (m_nPalAmt)
    {
        default:
#ifdef DEBUG
            MessageBox(L"Warning: unsupported output amount.  Please fix.", L"Debug error", MB_ICONWARNING);
#endif
            OutputDebugString(L"WARNING BUGBUG: This palette count is not supported in CImgOutDlg::OnInitDialog yet!\n");
            OutputDebugString(L"WARNING BUGBUG: You may want to update CImgDumpBmp::GetMaxImagesPerLine as well!\n");
            __fallthrough;
        case 40:
            // this is for UNI2: unclear what the divisions are so just go with 1
        case 1:
            // By default, we export out only the one sprite
            m_CB_Amt.EnableWindow(FALSE);
            break;
        case 2: // MSH, XMvSF
            m_CB_Amt.AddString(L"2");
            break;
        case 3: // DanKuGa
            m_CB_Amt.AddString(L"3");
            break;
        case 4: // Garou
            m_CB_Amt.AddString(L"4");
            break;
        case 5: // Jojos & Garou
            if (CurrGame->GetGameFlag() == GGML_P) //Give the option to hide the Mirror palette
            {
                m_CB_Amt.AddString(L"4");
            }
            m_CB_Amt.AddString(L"5");
            break;
        case 6: 
        case 7: // 3S
            if ((CurrGame->GetGameFlag() == SFA2_A) || (CurrGame->GetGameFlag() == GGDS_NDS)) // SFA2's 5-6 colors are only with autoguard on, and likewise GGDS has a natural 4/6 split
            {
                m_CB_Amt.AddString(L"4");
            }
            m_CB_Amt.AddString(L"6");
            // Allow the user to export either the "normal" 6 sprite set or to export
            // the entire 7 sprite set
            m_nPalAmt == 7 ? m_CB_Amt.AddString(L"7") : NULL;
            break;
        case 8: // status effects or cvs2
            m_CB_Amt.AddString(L"6");
            m_CB_Amt.AddString(L"8");
            break;
        case 9: // GBA!
            m_CB_Amt.AddString(L"4");
            m_CB_Amt.AddString(L"8");
            m_CB_Amt.AddString(L"9");
            break;
        case 10: // ST
            m_CB_Amt.AddString(L"6");
            m_CB_Amt.AddString(L"10");
            break;
        case 12:
            m_CB_Amt.AddString(L"4");
            m_CB_Amt.AddString(L"8");
            m_CB_Amt.AddString(L"12");
            break;
        case 16:
            m_CB_Amt.AddString(L"6");
            m_CB_Amt.AddString(L"16");
            break;
        case 20:
            m_CB_Amt.AddString(L"5");
            m_CB_Amt.AddString(L"10");
            m_CB_Amt.AddString(L"15");
            m_CB_Amt.AddString(L"20");
            break;
        case 21: // MAAB
            m_CB_Amt.AddString(L"5");
            m_CB_Amt.AddString(L"10");
            m_CB_Amt.AddString(L"15");
            m_CB_Amt.AddString(L"19");
            m_CB_Amt.AddString(L"21"); // Last two are unused typically
            break;
        case 22:
            m_CB_Amt.AddString(L"5");
            m_CB_Amt.AddString(L"10");
            m_CB_Amt.AddString(L"15");
            m_CB_Amt.AddString(L"20");
            m_CB_Amt.AddString(L"22");
            break;
        case 24:
            m_CB_Amt.AddString(L"6");
            m_CB_Amt.AddString(L"12");
            m_CB_Amt.AddString(L"24");
            break;
        case 25:
            m_CB_Amt.AddString(L"6");
            m_CB_Amt.AddString(L"12");
            m_CB_Amt.AddString(L"24");
            m_CB_Amt.AddString(L"25");
            break;
        case 26:
            m_CB_Amt.AddString(L"6");
            m_CB_Amt.AddString(L"12");
            m_CB_Amt.AddString(L"24");
            m_CB_Amt.AddString(L"26");
            break;
        case 30: // MBTL
            m_CB_Amt.AddString(L"30");
            break;
        case 32:
            m_CB_Amt.AddString(L"4");
            m_CB_Amt.AddString(L"8");
            m_CB_Amt.AddString(L"16");
            m_CB_Amt.AddString(L"32");
            break;
        case 38: // MBTL: Neco
            m_CB_Amt.AddString(L"30");
            m_CB_Amt.AddString(L"38");
            break;
        case 42:
            m_CB_Amt.AddString(L"4");
            m_CB_Amt.AddString(L"8");
            m_CB_Amt.AddString(L"16");
            m_CB_Amt.AddString(L"32");
            m_CB_Amt.AddString(L"42");
            break;
        case 64:
            m_CB_Amt.AddString(L"4");
            m_CB_Amt.AddString(L"8");
            m_CB_Amt.AddString(L"16");
            m_CB_Amt.AddString(L"32");
            m_CB_Amt.AddString(L"36");
            m_CB_Amt.AddString(L"64");
            break;
    }

    FillPalCombo();

    //Cannot get accurate remainder amount

    //Populate Zoom combo box: 1-8x
    for (uint32_t iPos = 0; iPos < CPalModZoom::GetZoomListSize(); iPos++)
    {
        tmp_str.Format(L"%.0fx", CPalModZoom::GetValueAt(iPos));
        m_CB_Zoom.AddString(tmp_str);
    }

    m_BdrSpn.SetRange(0, 999);
    m_BdrSpn.SetBuddy(GetDlgItem(IDC_EDIT_BDRSZ));

    //Get the size of the dummy rect so that we offset the preview bitmap correctly
    GetDlgItem(IDC_DUMMY)->GetClientRect(&m_rcDummyRect);

    m_fCanSize = TRUE;

    UpdateData(FALSE);

    //Get the rest of the data
    m_fDlgInit = TRUE;
    return TRUE;
}

BOOL CImgOutDlg::OnMouseWheel(UINT /* nFlags */, short zDelta, CPoint /* pt */)
{
    if (zDelta > 0)
    {
        AddZoom();
    }
    else
    {
        SubZoom();
    }

    return TRUE;
}

void CImgOutDlg::AddZoom()
{
    const int nCurrZoomIndex = m_CB_Zoom.GetCurSel() + 1;
    if (nCurrZoomIndex < static_cast<int>(CPalModZoom::GetZoomListSize()))
    {
        m_CB_Zoom.SetCurSel(nCurrZoomIndex);
    }

    UpdateImg();
}

void CImgOutDlg::SubZoom()
{
    const int nCurrZoomIndex = m_CB_Zoom.GetCurSel() - 1;

    if (nCurrZoomIndex >= m_nZoomSelOptionsMin)
    {
        m_CB_Zoom.SetCurSel(nCurrZoomIndex);
    }

    UpdateImg();
}

afx_msg void CImgOutDlg::OnSize(UINT nType, int cx, int cy)
{
    CDialog::OnSize(nType, cx, cy);

    ResizeBmp();
}

#pragma warning( push )
#pragma warning( disable : 26454 ) // bug in Microsoft headers

BEGIN_MESSAGE_MAP(CImgOutDlg, CDialog)
    ON_WM_SHOWWINDOW()
    ON_WM_SIZE()
    ON_WM_CLOSE()

    ON_BN_CLICKED(IDC_UPDATE, UpdateImg)

    ON_WM_MOUSEWHEEL()

    ON_CBN_SELCHANGE(IDC_AMT, OnCbnSelchangeAmt)
    ON_CBN_SELCHANGE(IDC_PAL, UpdateImg)
    ON_CBN_SELCHANGE(IDC_ZOOM, UpdateImg)
    //ON_EN_CHANGE(IDC_EDIT_BDRSZ, UpdateImg)
    //ON_COMMAND(REQ_VAR, UpdImgVar)
    ON_NOTIFY(UDN_DELTAPOS, IDC_BDRSPN, OnDeltaposBdrspn)
    ON_COMMAND(ID_SETTINGS_IMGOUT_SETBACKGROUNDCOLOR, OnSettingsSetBackgroundColor)
    ON_COMMAND(ID_SETTINGS_IMGOUT_EXPORTSINGLE, OnSettingsSetPNGExportJoined)
    ON_COMMAND(ID_IMGOUT_SAVE, OnFileSave)
    ON_COMMAND(ID_IMGOUT_CLOSE, OnClose)
    ON_COMMAND(REQ_VAR, UpdateImg)
    ON_EN_CHANGE(IDC_EDIT_BDRSZ, OnEnChangeEditBdrsz)
    ON_WM_GETMINMAXINFO()

    ON_COMMAND(ID_ACC_ADDZOOM, AddZoom)
    ON_COMMAND(ID_ACC_SUBZOOM, SubZoom)
    ON_COMMAND(ID_ACC_ESCAPE, OnClose)
    ON_COMMAND(ID_SETTINGS_USETRANSPARENTPNG, OnSettingsUseTransparentPNG)
    ON_COMMAND(ID_SETTINGS_PNG_FORCE256, OnSettingsForce256ColorPNG)
    
    ON_WM_INITMENUPOPUP()
END_MESSAGE_MAP()

#pragma warning( pop )

// CImgOutDlg message handlers

void CImgOutDlg::OnShowWindow(BOOL fShow, UINT nStatus)
{
    CDialog::OnShowWindow(fShow, nStatus);

    CRegProc sett;

    const int nPreferredAmount = sett.GetImageAmountForPalettePreview(m_nPalAmt);
    m_CB_Amt.SetCurSel(nPreferredAmount);

    // Should be impossible for this to be null in the image export path, but hey why not check
    CGameClass* CurrGame = GetHost()->GetCurrGame();
    m_CB_Pal.SetCurSel(CurrGame ? CurrGame->GetSelectedPaletteCBIndex() : 0);

    OnCbnSelchangeAmt();

    ResizeBmp();
}

void CImgOutDlg::UpdImgVar(BOOL fResize)
{
    if (m_fShowingUI)
    {
        UpdateData();
    }

    m_DumpBmp.m_nTotalImagesToDisplay = m_iSelectedImageAmount;

    if (m_fShowingUI)
    {
        m_DumpBmp.m_nPalIndex = m_PaletteIndexCB;
    }
    else
    {
        m_DumpBmp.m_nPalIndex = m_PaletteIndexCB;
    }

    m_zoomSelIndex = min(m_zoomSelIndex, static_cast<int>(CPalModZoom::GetZoomListSize()));
    m_zoomSelIndex = max(m_zoomSelIndex, m_nZoomSelOptionsMin);

    m_DumpBmp.m_flZoomLevel = (float)(1 + m_zoomSelIndex);
    m_DumpBmp.m_outline_sz = 0;
    m_DumpBmp.m_border_sz = m_border_sz;

    m_DumpBmp.GetOutputW();
    m_DumpBmp.GetOutputH();

    if (fResize)
    {
        m_DumpBmp.ResizeMainBmp();
    }

    if (m_fShowingUI)
    {
        UpdateData(FALSE);
    }

    //m_DumpBmp.UpdateBltRect(FALSE);
}

void CImgOutDlg::UpdateImg()
{
    UpdImgVar();
    m_DumpBmp.UpdateBltRect(FALSE);
    m_DumpBmp.UpdateClip();
    m_DumpBmp.UpdateCtrl();
}

void CImgOutDlg::OnCbnSelchangeAmt()
{
    UpdateData();

    wchar_t szCount[32];
    if (m_CB_Amt.GetLBText(m_CB_Amt.GetCurSel(), szCount) != CB_ERR)
    {
        _stscanf_s(szCount, L"%u", &m_iSelectedImageAmount);

        m_CB_Pal.EnableWindow(m_iSelectedImageAmount == 1);

        //There's no member variable for the border size edit box
        //But now I decided to just use border size instead of outline

        //GetDlgItem(IDC_BDRSZ)->EnableWindow(!is_basic_amt);

        UpdateData(FALSE);

        //m_DumpBmp.UpdateBltRect(FALSE);

        UpdateImg();
    }
}

void CImgOutDlg::FillPalCombo()
{
    const bool fShouldShowMultipleOptions = (m_nPalAmt != 1) && (!m_pButtonLabelSet.empty());

    if (fShouldShowMultipleOptions && (static_cast<uint32_t>(m_nPalAmt) > m_pButtonLabelSet.size()))
    {
        MessageBox(L"Error: list of output options doesn't match list size.\n\nPlease report this bug in PalMod and it'll be fixed promptly.", GetHost()->GetAppName(), MB_ICONERROR);
        m_nPalAmt = 1;
    }

    if (fShouldShowMultipleOptions)
    {
        for (int nNodeIndex = 0; nNodeIndex < m_nPalAmt; nNodeIndex++)
        {
            m_CB_Pal.AddString(m_pButtonLabelSet[nNodeIndex]);
        }
    }
    else
    {
        m_CB_Pal.AddString(L"Selected");
    }
}

void CImgOutDlg::OnDeltaposBdrspn(NMHDR* pNMHDR, LRESULT* pResult)
{
    LPNMUPDOWN pNMUpDown = reinterpret_cast<LPNMUPDOWN>(pNMHDR);

    m_BdrSpn.SetPos(pNMUpDown->iPos);

    UpdateImg();

    *pResult = 0;
}

void CImgOutDlg::OnSettingsSetBackgroundColor()
{
    CColorDialog c_dlg(m_DumpBmp.m_crBGCol);

    if (c_dlg.DoModal() == IDOK)
    {
        m_DumpBmp.SetBG(c_dlg.GetColor());
        UpdateImg();
    }
}

void CImgOutDlg::LoadSettings()
{
    CRegProc sett;

    sett.LoadReg(eRegistryStoreID::REG_IMGOUT);

    m_DumpBmp.m_crBGCol = sett.GetImageExport_BackgroundColor(0);

    if (m_fShowingUI)
    {
        m_CB_Zoom.SetCurSel(sett.GetImageExport_ZoomIndex(0));

        UpdateData();
    }

    m_fTransPNG = sett.GetImageExport_TransparentPNG(1);
    m_fExportPNGAsJoined = sett.GetImageExport_ExportPNGAsJoined(0);
    m_fForce256ColorPNG = sett.GetImageExport_Force256ColorPNGs(0);
    m_border_sz = sett.GetImageExport_BorderSize(0);

    if (m_fShowingUI)
    {
        UpdateData(FALSE);

        RECT window_rect;

        window_rect = sett.imgout_szpos;

        if (window_rect.top != c_badWindowPosValue)
        {
            MoveWindow(&window_rect);
        }
    }
}

void CImgOutDlg::SaveSettings()
{
    CRegProc sett;

    sett.SetImageExport_BackgroundColor(m_DumpBmp.m_crBGCol);
    sett.SetImageExport_BorderSize(m_border_sz);
    sett.SetImageExport_ZoomIndex(m_CB_Zoom.GetCurSel());
    sett.SetImageExport_TransparentPNG(m_fTransPNG);
    sett.SetImageExport_ExportPNGAsJoined(m_fExportPNGAsJoined);
    sett.SetImageExport_Force256ColorPNGs(m_fForce256ColorPNG);

    RECT window_rect;

    GetWindowRect(&window_rect);
    sett.imgout_szpos = window_rect;

    sett.SetImageAmountForPalettePreview(m_nPalAmt, m_CB_Amt.GetCurSel());

    sett.SaveReg(eRegistryStoreID::REG_IMGOUT);
}

void CImgOutDlg::ResizeBmp()
{
    if (m_fCanSize)
    {
        RECT new_sz;
        GetClientRect(&new_sz);

        new_sz.left += m_rcDummyRect.right;

        GetDlgItem(IDC_IMGDBMP)->MoveWindow(&new_sz);

        UpdateImg();
    }
}

void CImgOutDlg::ExportToIndexedPNG(CString save_str, CString output_str, CString output_ext)
{
    const bool fShowingSingleVersion = (m_DumpBmp.m_nTotalImagesToDisplay == 1);
    const int nImageCount = m_DumpBmp.m_pMainImgCtrl->GetImgAmt();
    sImgNode** rgSrcImg = m_DumpBmp.m_pMainImgCtrl->GetImgBuffer();

    const uint8_t currentZoom = static_cast<uint8_t>(m_DumpBmp.m_flZoomLevel);

    // We want to ensure filename syntax, so strip the extension in order to rebuild it below
    save_str.Replace(output_ext.GetString(), L"");

    bool fShouldExportAsIndexed = true;

    // Establish the raw image data
    uint32_t nTotalPaletteSize = 0;

    RECT rectCompleteDimensions = {};

    for (int nImageIndex = 0; nImageIndex < nImageCount; nImageIndex++)
    {
        // this represents the maximum rect, establishing needed skew
        rectCompleteDimensions.left = min(rectCompleteDimensions.left, 0 + rgSrcImg[nImageIndex]->offsets.x);
        rectCompleteDimensions.right = max(rectCompleteDimensions.right, rgSrcImg[nImageIndex]->dimensions.width + rgSrcImg[nImageIndex]->offsets.x);
        rectCompleteDimensions.top = min(rectCompleteDimensions.top, 0 + rgSrcImg[nImageIndex]->offsets.y);
        rectCompleteDimensions.bottom = max(rectCompleteDimensions.bottom, rgSrcImg[nImageIndex]->dimensions.height + rgSrcImg[nImageIndex]->offsets.y);

        nTotalPaletteSize += m_DumpBmp.m_rgSrcImg[nImageIndex]->uPalSz;
    }

    const unsigned maxSrcWidth = rectCompleteDimensions.right - rectCompleteDimensions.left;
    const unsigned maxSrcHeight = rectCompleteDimensions.bottom - rectCompleteDimensions.top;

    const int nXSkew = abs(rectCompleteDimensions.left);
    const int nYSkew = abs(rectCompleteDimensions.top);

    const bool fTooManyColorsForSingleIndexedPNG = (nTotalPaletteSize > 256);

    if (!fShowingSingleVersion || 
        (fTooManyColorsForSingleIndexedPNG && m_fExportPNGAsJoined))
    {
        CString strWarning = L"This preview is not suited for indexed PNG.  This is because:\n";

        if (fTooManyColorsForSingleIndexedPNG && m_fExportPNGAsJoined)
        {
            strWarning.Append(L"* Indexed PNGs can only use up to 256 colors.  PalMod will need to export each image to its own indexed PNG file.\n");
        }
        
        if (!fShowingSingleVersion)
        {
            strWarning.Append(L"* The preview is showing multiple versions of this sprite.  PalMod will need to export each of those versions to its own indexed PNG file.\n");
        }

        strWarning.Append(L"\nIf you wish to continue, click OK.  Otherwise, click Cancel and then export as normal PNG.");

        fShouldExportAsIndexed = (SafeSHMessageBoxCheck(g_appHWnd, strWarning, GetHost()->GetAppName(), MB_OKCANCEL | MB_ICONWARNING, IDOK, L"{2788E83C-EC41-4131-AA75-488B1425E085}") == IDOK);
    }

    if (fShouldExportAsIndexed)
    {
        const uint16_t nTransparencyPosition = GetHost()->GetCurrGame()->GetTransparencyColorPosition();
        const int nImageLayersToUse = (fTooManyColorsForSingleIndexedPNG || !m_fExportPNGAsJoined) ? nImageCount : 1;
        const unsigned destWidth = (maxSrcWidth * currentZoom) + (2 * m_DumpBmp.m_border_sz);
        const unsigned destHeight = (maxSrcHeight * currentZoom) + (2 * m_DumpBmp.m_border_sz);

#ifdef ALLOW_MULTIPLE_TRANSPARENCY_COLORS
        // It's technically correct for our purposes to allow for this, but also problematic since Photoshop
        // only wants one transparency per indexed image.  So let's just turn this off for now.
        uint16_t nMaxWritePerTransparency = GetHost()->GetCurrGame()->GetMaximumWritePerEachTransparency();
#endif

#ifdef INCOMPLETE_OPTION
        // This is a stub of the ability to export out indexed images that have invalid indices and 
        // correct those to 0/transp.  However this isn't done yet: it fails for image pairs.
        // So if you want this be sure to clean it up.
        uint32_t nMaxPossiblePaletteOffset = 0;
#endif

        // Indexed PNG: use the lodePNG encoder
        for (int nNodeIndex = 0; nNodeIndex < m_DumpBmp.m_nTotalImagesToDisplay; nNodeIndex++)
        {
            const int nCurrentPalIndex = (m_DumpBmp.m_nTotalImagesToDisplay == 1) ? m_DumpBmp.m_nPalIndex : nNodeIndex;
            unsigned nPaletteOffset = 0;
            int nImageIndex = 0;

            for (int nImageLayerIndex = 0; nImageLayerIndex < nImageLayersToUse; nImageLayerIndex++)
            {
                CString strCurrentNodeName = L"";
                lodepng::State state;
                std::vector<unsigned char> image(destWidth * destHeight);
                bool fWrittenTheOneTransparencyColor = false;
                bool fHaveContentThisLayer = false;

                // The output filename options are:
                //   Character.png
                //   Character-01.png
                //   Character LP.png
                //   Character LP-01.png
                if (fShowingSingleVersion)
                {
                    if (nImageLayersToUse > 1)
                    {
                        // This naming logic is in line with the multi-RAW export names
                        strCurrentNodeName.Format(L"-layer-%02u", nImageLayerIndex);
                    }
                }
                else
                {
                    // Add a space for multiple versions because that's how we've been doing it.
                    if (nImageLayersToUse > 1)
                    {
                        // This naming logic is in line with the multi-RAW export names
                        strCurrentNodeName.Format(L"-layer-%02u %s", nImageLayerIndex, m_pButtonLabelSet[nNodeIndex]);
                    }
                    else
                    {
                        strCurrentNodeName.Format(L" %s", m_pButtonLabelSet[nNodeIndex]);
                    }
                }

#ifdef INCOMPLETE_OPTION
                if (m_fExportPNGAsJoined)
                {
                    nMaxPossiblePaletteOffset += static_cast<uint32_t>(m_DumpBmp.m_rgSrcImg[nImageIndex]->uPalSz);
                }
                else
                {
                    nMaxPossiblePaletteOffset = static_cast<uint32_t>(m_DumpBmp.m_rgSrcImg[nImageIndex]->uPalSz);
                }
#endif

                // This section writes the image to rgSrcImg
                // For single-png output, we glom together the palette tables and thus adjust the indexes of the 
                // secondary images
                for (; nImageIndex < nImageCount; nImageIndex++)
                {
                    const unsigned srcWidth = rgSrcImg[nImageIndex]->dimensions.width;
                    const unsigned srcHeight = rgSrcImg[nImageIndex]->dimensions.height;
                    //const unsigned srcSize = srcWidth * srcHeight;

                    unsigned skewYForImage = nYSkew + rgSrcImg[nImageIndex]->offsets.y;
                    unsigned skewXForImage = nXSkew + rgSrcImg[nImageIndex]->offsets.x;

                    // Handle zoom stretching inline
                    for (unsigned destY = 0; destY < (srcHeight * currentZoom); destY += currentZoom)
                    {
                        unsigned adjustedY = skewYForImage + destY;

                        for (unsigned zoomY = 0; zoomY < currentZoom; zoomY++)
                        {
                            for (unsigned destX = 0; destX < (srcWidth * currentZoom); destX += currentZoom)
                            {
                                unsigned adjustedX = skewXForImage + destX;

                                for (unsigned zoomX = 0; zoomX < currentZoom; zoomX++)
                                {
                                    const int destIndex = ((m_DumpBmp.m_border_sz + adjustedY + zoomY) * destWidth) + (m_DumpBmp.m_border_sz + adjustedX + zoomX);
                                    // this is the upside-down version:
                                    //int srcIndex = srcSize + (destX / currentZoom) - (((destY / currentZoom) + 1) * srcWidth);
                                    // and this is the rightside-up version:
                                    const int srcIndex = (destX / currentZoom) + ((destY / currentZoom) * srcWidth);

                                    // only write used pixels
                                    if (rgSrcImg[nImageIndex]->pImgData[srcIndex] != 0)
                                    {
                                        fHaveContentThisLayer = true;

#ifndef INCOMPLETE_OPTION
                                        image[destIndex] = static_cast<unsigned char>(rgSrcImg[nImageIndex]->pImgData[srcIndex] + nPaletteOffset);
#else
                                        // Do we wrap via palette index?
                                        const unsigned char nPalleteIndex = rgSrcImg[nImageIndex]->pImgData[srcIndex] + nPaletteOffset;

                                        if (nPalleteIndex < nMaxPossiblePaletteOffset)
                                        {
                                            image[destIndex] = nPalleteIndex;
                                        }
                                        else
                                        {
                                            OutputDebugString(L"CImgOutDlg::ExportToIndexedPNG: Ignoring invalid color reference and setting to background color.\r\n");
                                        }
#endif
                                    }
                                }
                            }
                        }
                    }

                    // Establish the PLTE header data.
                    uint8_t* pCurrPal = reinterpret_cast<uint8_t*>(m_DumpBmp.m_pppPalettes[nImageIndex][nCurrentPalIndex]);
                    const BlendMode bm = GetHost()->GetCurrGame()->GetGameSpecificBlendMode();

                    // the PNG PLTE section goes up to 256 colors, so use that as our initial cap
                    for (uint32_t iCurrentColor = 0; iCurrentColor < 256; iCurrentColor++)
                    {
#ifdef ALLOW_MULTIPLE_TRANSPARENCY_COLORS
                        if ((iCurrentColor % nMaxWritePerTransparency) == nTransparencyPosition)
#else
                        if (iCurrentColor == nTransparencyPosition) // transparency color
#endif
                        {
                            if (m_fTransPNG)
                            {
                                if (!fWrittenTheOneTransparencyColor)
                                {
                                    fWrittenTheOneTransparencyColor = true;
                                    lodepng_palette_add(&state.info_png.color, 0, 0, 0, 0);
                                    lodepng_palette_add(&state.info_raw, 0, 0, 0, 0);
                                }
                                else
                                {
                                    // Force alpha so that photoshop understands this PNG is indexed instead of RBG:
                                    // Photoshop only accepts single-transparency indexed PNGs
                                    lodepng_palette_add(&state.info_png.color, 0, 0, 0, 0xFF);
                                    lodepng_palette_add(&state.info_raw, 0, 0, 0, 0xFF);
                                }
                            }
                            else
                            {
                                // Use the background color, but be sure to force alpha
                                lodepng_palette_add(&state.info_png.color, GetRValue(m_DumpBmp.m_crBGCol), GetGValue(m_DumpBmp.m_crBGCol), GetBValue(m_DumpBmp.m_crBGCol), 0xFF);
                                lodepng_palette_add(&state.info_raw, GetRValue(m_DumpBmp.m_crBGCol), GetGValue(m_DumpBmp.m_crBGCol), GetBValue(m_DumpBmp.m_crBGCol), 0xFF);
                            }
                        }
                        else if (iCurrentColor < static_cast<uint32_t>(m_DumpBmp.m_rgSrcImg[nImageIndex]->uPalSz)) // actual colors
                        {
                            const uint32_t nCurrentPosition = iCurrentColor * 4;
                            const uint8_t currAVal = pCurrPal[nCurrentPosition + 3];
                            const uint8_t currBVal = pCurrPal[nCurrentPosition + 2];
                            const uint8_t currGVal = pCurrPal[nCurrentPosition + 1];
                            const uint8_t currRVal = pCurrPal[nCurrentPosition];

                            const uint8_t nAdjustedAlpha = ColorSystem::GetAlphaValueForBlendType(bm, currAVal, currRVal, currGVal, currBVal);

                            lodepng_palette_add(&state.info_png.color, currRVal, currGVal, currBVal, nAdjustedAlpha);
                            lodepng_palette_add(&state.info_raw, currRVal, currGVal, currBVal, nAdjustedAlpha);
                        }
                        else
                        {
                            break;
                        }
                    }

                    if (fTooManyColorsForSingleIndexedPNG || !m_fExportPNGAsJoined)
                    {
                        // Only need one preview per file: break now and generate the PNG
                        break;
                    }
                    else
                    {
                        nPaletteOffset += m_DumpBmp.m_rgSrcImg[nImageIndex]->uPalSz;
                    }
                }

#ifdef DEBUG
                // If we want to add metadata, this is what is needed.
                // But currently, I don't know what metadata I would want, so I'm leaving it alone for now.
                state.encoder.text_compression = 0; // use tExt
                LodePNGInfo& info = state.info_png;
                CStringA astrText;
                astrText.Format("%S", GetHost()->GetAppName(false).GetString());
                lodepng_add_text(&info, "Software", astrText.GetString());
                // What should title be?  Node name plus current palette name...?
                lodepng_add_text(&info, "Title", "...");
#endif      

                // lodepng options: going from RAW to indexed PNG
                state.info_png.color.colortype = state.info_raw.colortype = LCT_PALETTE;
                state.info_png.color.bitdepth = state.info_raw.bitdepth = 8;
                
                if (m_fForce256ColorPNG)
                {
                    // GIMP can't handle non-256 color indexed PNGs correctly, so this lets us pad for that if wanted.
                    // We don't do that by default since it's inaccurate
                    state.info_png.color.palettesize = state.info_raw.palettesize = 256;
                }
                else if (fTooManyColorsForSingleIndexedPNG || !m_fExportPNGAsJoined)
                {
                    state.info_png.color.palettesize = state.info_raw.palettesize = m_DumpBmp.m_rgSrcImg[nImageIndex]->uPalSz;
                    nImageIndex++;
                }
                else
                {
                    state.info_png.color.palettesize = state.info_raw.palettesize = nTotalPaletteSize;
                }

                state.encoder.auto_convert = 0;

                //encode and save
                std::vector<unsigned char> buffer;
                unsigned error = lodepng::encode(buffer, &image[0], destWidth, destHeight, state);
                if (error)
                {
                    CString strError;
                    strError.Format(L"PNG encoder error: %u - %S\n", error, lodepng_error_text(error));
                    MessageBox(strError, GetHost()->GetAppName(), MB_ICONERROR);
                    OutputDebugString(strError);
                }
                else if (fHaveContentThisLayer)
                {
                    output_str.Format(L"%s%s%s", save_str.GetString(), strCurrentNodeName.GetString(), output_ext.GetString());
                    lodepng::save_file(buffer, output_str.GetString());
                }
                else
                {
                    CString strMsg;
                    strMsg.Format(L"Layer %u is empty: skipping.\r\n", nImageLayerIndex);
                    OutputDebugString(strMsg.GetString());
                }
            }
        }
    }
}

void CImgOutDlg::ExportToRAW(CString save_str, CString output_ext, LPCWSTR pszSuggestedFileName)
{
    // raw
    const int nImageCount = m_DumpBmp.m_pMainImgCtrl->GetImgAmt();
    bool fShouldExport = true;

    if (nImageCount > 1)
    {
        CString strWarning;

        strWarning = L"This preview is not suited for export to RAW.  This is because this preview uses multiple RAWs.\n";
        strWarning.Append(L"PalMod will need to export each of those RAWs to its own RAW file.\n");
        strWarning.Append(L"\nIf you wish to continue, click OK.");

        fShouldExport = (SafeSHMessageBoxCheck(g_appHWnd, strWarning, GetHost()->GetAppName(), MB_OKCANCEL | MB_ICONWARNING, IDOK, L"{2788E83C-EC41-4131-AA75-488B1436F885}") == IDOK);
    }

    if (fShouldExport)
    {
        //const bool fShowingSingleVersion = (m_DumpBmp.m_nTotalImagesToDisplay == 1);
        sImgNode** rgSrcImg = m_DumpBmp.m_pMainImgCtrl->GetImgBuffer();

        // TODO: maybe actually use zoom...?
        //const uint8_t currentZoom = static_cast<uint8_t>(m_DumpBmp.m_flZoomLevel);

        // We want to ensure filename syntax, so strip the extension in order to rebuild it below
        save_str.Replace(output_ext.GetString(), L"");

        for (int nImageIndex = 0; nImageIndex < nImageCount; nImageIndex++)
        {
            if (rgSrcImg[nImageIndex]->dimensions.width && rgSrcImg[nImageIndex]->dimensions.height)
            {
                bool fThisLayerUsed = false;
                bool fHasErrorAndShouldFix = false;

                std::vector<bool> rgIsPaletteIndexUsed;
                rgIsPaletteIndexUsed.resize(rgSrcImg[nImageIndex]->uPalSz);

                for (int nImgIndex = 0; nImgIndex < rgSrcImg[nImageIndex]->dimensions.height * rgSrcImg[nImageIndex]->dimensions.width; nImgIndex++)
                {
                    if (rgSrcImg[nImageIndex]->pImgData[nImgIndex] < rgSrcImg[nImageIndex]->uPalSz)
                    {
                        rgIsPaletteIndexUsed.at(rgSrcImg[nImageIndex]->pImgData[nImgIndex]) = true;

                        if (!fThisLayerUsed && rgSrcImg[nImageIndex]->pImgData[nImgIndex])
                        {
                            fThisLayerUsed = true;
                        }
                    }
                    else
                    {
                        fHasErrorAndShouldFix = true;
                    }
                }

                if (fHasErrorAndShouldFix && fThisLayerUsed)
                {
                    CString strMsg = L"This preview uses non-standard color references.  Do you want PalMod to export it using normalized and recommended color references instead?";
                    fHasErrorAndShouldFix = (MessageBox(strMsg.GetString(), GetHost()->GetAppName(), MB_YESNO) == IDYES);
                }

                if (fHasErrorAndShouldFix && fThisLayerUsed)
                {
                    // We COULD set things to an unused color in the palette, but ... that just is different wrong.
                    // Let's just null "bad" colors for the common case.
                    const uint8_t nUnusedPaletteIndex = 0;
                    
#ifdef WANT_TO_USE_ACTIVE_COLOR
                    // Default to the last color in the palette: we'll optimize to an actually unused color index if possible.
                    nUnusedPaletteIndex == static_cast<uint8_t>(rgSrcImg[nImageIndex]->uPalSz - 1);

                    for (uint8_t nColorUsageIndex = 1; nColorUsageIndex < rgIsPaletteIndexUsed.size(); nColorUsageIndex++)
                    {
                        if (!rgIsPaletteIndexUsed.at(nColorUsageIndex))
                        {
                            nUnusedPaletteIndex = nColorUsageIndex;
                            break;
                        }
                    }
#endif

                    bool fShownError = false;

                    for (size_t iImgIndex = 0; iImgIndex < static_cast<size_t>(rgSrcImg[nImageIndex]->dimensions.height * rgSrcImg[nImageIndex]->dimensions.width); iImgIndex++)
                    {
                        // Validate that all color references are within the bounds of the current palette
                        if (rgSrcImg[nImageIndex]->pImgData[iImgIndex] > rgSrcImg[nImageIndex]->uPalSz)
                        {
                            uint8_t nOldColor = rgSrcImg[nImageIndex]->pImgData[iImgIndex];
                            uint8_t nNewColor;

                            // In some specific cases people were using out-of-bounds colors to color "shadow" / inferred sprites
                            // Adjust those to something *in* the palette.  This is still "wrong" but at least more 
                            // technically correct.
                            if ((rgSrcImg[nImageIndex]->pImgData[iImgIndex] == 0xfe) ||
                                (rgSrcImg[nImageIndex]->pImgData[iImgIndex] == 0xff))
                            {
                                nNewColor = nUnusedPaletteIndex;
                            }
                            else
                            {
                                // this is likely a paired palette that is indexed to be using colors from the second palette.
                                // for purposes of RAW, that is incorrect: this should be referencing the palette as color[0]
                                // This math lets us force the color to be within the active palette.
                                nNewColor = nOldColor % rgSrcImg[nImageIndex]->uPalSz;
                            }

                            if (!fShownError)
                            {
                                fShownError = true;
                                CString strError;
                                strError.Format(L"WARNING: adjusting image to make it actually functional! 0x%x to 0x%x (out of 0x%x)\r\n",
                                    nOldColor, nNewColor, rgSrcImg[nImageIndex]->uPalSz);
                                OutputDebugString(strError.GetString());
                            }

                            rgSrcImg[nImageIndex]->pImgData[iImgIndex] = nNewColor;
                        }
                    }
                }

                // don't export empty RAWs unless somehow this is nonsensically a single layer
                // loading and trying to export an empty raw would just be weird
                if (fThisLayerUsed || (nImageCount == 1)) 
                {
                    CFile rawFile;
                    CString strOutputFilename;
                    CString strDimensions;
                    strDimensions.Format(L"-w-%u-h-%u", rgSrcImg[nImageIndex]->dimensions.width, rgSrcImg[nImageIndex]->dimensions.height);

                    // Ensure that the filename includes the W/H values so the RAW is usable
                    const bool fNeedDimensions = (wcsstr(pszSuggestedFileName, strDimensions.GetString()) == nullptr);

                    // RAW export
                    if (nImageCount == 1)
                    {
                        strOutputFilename.Format(L"%s%s%s", save_str.GetString(), fNeedDimensions ? strDimensions.GetString() : L"", output_ext.GetString());
                    }
                    else
                    {
                        strOutputFilename.Format(L"%s-layer-%02u%s%s", save_str.GetString(), nImageIndex, fNeedDimensions ? strDimensions.GetString() : L"", output_ext.GetString());
                    }

                    if (rawFile.Open(strOutputFilename, CFile::modeCreate | CFile::modeWrite | CFile::typeBinary))
                    {
                        rawFile.Write(rgSrcImg[nImageIndex]->pImgData, rgSrcImg[nImageIndex]->dimensions.height * rgSrcImg[nImageIndex]->dimensions.width);
                        rawFile.Abort();
                    }
                }
                else
                {
                    CString strOutput;
                    strOutput.Format(L"CImgOutDlg::ExportToRAW: Layer %u has no content, skipping.\r\n", nImageIndex);
                    OutputDebugString(strOutput.GetString());
                }
            }
        }
    }
}

bool CImgOutDlg::ExportToCImageType(CString output_str, GUID img_format, DWORD dwExportFlags)
{
    bool fSuccess = false;

    if ((img_format == ImageFormatGIF) &&
        (m_iSelectedImageAmount == 1))
    {
        if (GetFileAttributes(output_str) != INVALID_FILE_ATTRIBUTES)
        {
            CString strMessage = L"A file with this name already exists: do you wish to update the existing GIF's color palette(s) instead of creating a new GIF preview?";
            if (MessageBox(strMessage, GetHost()->GetAppName(), MB_YESNO) == IDYES)
            {
                return UpdatePaletteInGIF(output_str);
            }
        }
    }

    CImage out_img;
    const int output_width = m_DumpBmp.GetOutputW();
    const int output_height = m_DumpBmp.GetOutputH();

    // Pass negative height in order to indicate that this is top-down
    if (out_img.Create(output_width, -output_height, 32, dwExportFlags))
    {
        const bool fUsingAlphaChannel = dwExportFlags == CImage::createAlphaChannel;
        if (fUsingAlphaChannel)
        {
            m_DumpBmp.UpdateCtrl(FALSE, reinterpret_cast<uint8_t*>(out_img.GetBits()));
        }
        else
        {
            CDC* output_DC = CDC::FromHandle(out_img.GetDC());
            output_DC->BitBlt(0, 0, output_width, output_height, &m_DumpBmp.m_MainDC, 0, 0, SRCCOPY);
        }

        HRESULT hr = out_img.Save(output_str, img_format);

        if (SUCCEEDED(hr))
        {
            fSuccess = true;
        }
        else
        {
            CString strInfo;
            strInfo.Format(L"Image export to file '%s' failed.\n\nThe error code is 0x%x", output_str.GetString(), hr);
            MessageBox(strInfo, GetHost()->GetAppName(), MB_ICONERROR);
        }

        if (!fUsingAlphaChannel)
        {
            out_img.ReleaseDC();
        }
        else
        {
            m_DumpBmp.UpdateCtrl();
        }
    }
    else
    {
        MessageBox(L"Image export failed: Failed to create the image file.", GetHost()->GetAppName(), MB_ICONERROR);
    }

    return fSuccess;
}

void CImgOutDlg::QuickExport()
{
    m_fShowingUI = false;
    InitCoreData();

    OnFileSave();
}

void CImgOutDlg::OnFileSave()
{
    static LPCWSTR szFullSaveFilter[] =
    {
        L"Indexed PNG|*.png|"
        L"Truecolor PNG (Non-Indexed)|*.png|"
        L"GIF Image|*.gif|"
        L"BMP Image|*.bmp|"
        L"JPEG Image|*.jpg|"
        L"RAW texture|*.raw|"
        L"HTML|*.html|"
        L"|"
    };

    // Quick export doesn't init the imgdump DC that most other format exports want.
    // Our options, without further reworks, are iPNG, RAW, and/or HTML
    static LPCWSTR szQuickSaveFilter[] =
    {
        L"Indexed PNG|*.png|"
        L"RAW texture|*.raw|"
        L"|"
    };

    CGameClass* CurrGame = GetHost()->GetCurrGame();
    CString strSuggestedImageName;

    if (CurrGame)
    {
        UINT nPosition = 0;
        CString strImagePath;
        GetHost()->GetPalModDlg()->GetPathForUserFallbackImage(CurrGame, nPosition, strImagePath);

        int slashPos = strImagePath.ReverseFind(L'\\');
        if (slashPos != -1)
        {
            strSuggestedImageName = strImagePath.Mid(slashPos + 1);
        }
    }

    CFileDialog sfd(
        FALSE,
        nullptr,
        strSuggestedImageName.GetString(),
        OFN_OVERWRITEPROMPT | OFN_HIDEREADONLY,
        m_fShowingUI ? *szFullSaveFilter : *szQuickSaveFilter
    );

    OPENFILENAME& pOFN = sfd.GetOFN();

    pOFN.nFilterIndex = m_fShowingUI ? CRegProc::GetOFNIndexForImageExport() : 1;

    if (sfd.DoModal() == IDOK)
    {
        bool fSuccess = true;
        CString output_ext = L".png";
        GUID img_format = ImageFormatPNG;
        DWORD dwExportFlags = 0;
        const DWORD c_dwRAWIndex = 6;

        DWORD dwAdjustedIndex = sfd.GetOFN().nFilterIndex;

        if (!m_fShowingUI)
        {
            if (dwAdjustedIndex != 1)
            {
                dwAdjustedIndex = c_dwRAWIndex;
            }
        }

        switch (dwAdjustedIndex)
        {
            default:
            case 1:
            {
                img_format = ImageFormatUndefined;
                output_ext = L".png";
                break;
            }
            case 2:
            {
                img_format = ImageFormatPNG;
                output_ext = L".png";
                dwExportFlags = m_fTransPNG ? CImage::createAlphaChannel : 0;
                break;
            }
            case 3:
            {
                img_format = ImageFormatGIF;
                output_ext = L".gif";
                break;
            }
            case 4:
            {
                img_format = ImageFormatBMP;
                output_ext = L".bmp";
                break;
            }
            case 5:
            {
                img_format = ImageFormatJPEG;
                output_ext = L".jpg";
                break;
            }
            case c_dwRAWIndex:
            {
                img_format = ImageFormatUndefined;
                output_ext = L".raw";
                break;
            }
            case 7:
            {
                img_format = ImageFormatUndefined;
                output_ext = L".html";
                break;
            }
        }

        OPENFILENAME sfd_ofn = sfd.GetOFN();

        CString output_str;

        CString save_str = sfd_ofn.lpstrFile;

        // Do a quick to confirm if we have the file extension in the supplied filename
        CString strExtCheck = save_str;
        strExtCheck.MakeLower();
        if (strExtCheck.Find(output_ext) == (strExtCheck.GetLength() - output_ext.GetLength()))
        {
            output_str = save_str;
        }
        else
        {
            // Force the correct file extension
            output_str.Format(L"%s%s", sfd_ofn.lpstrFile, output_ext.GetString());
        }

        if (img_format == ImageFormatUndefined) // this path is RAW, HTML, and indexed PNG using custom encoders
        {
            if (output_ext.CompareNoCase(L".png") == 0)
            {
                ExportToIndexedPNG(save_str, output_str, output_ext);
            }
            else if (output_ext.CompareNoCase(L".html") == 0)
            {
                ExportToHTML(save_str, output_ext, sfd_ofn.lpstrFile);
            }
            else
            {
                ExportToRAW(save_str, output_ext, sfd_ofn.lpstrFile);
            }
        }
        else // specific image type guid available
        {
            fSuccess = ExportToCImageType(output_str, img_format, dwExportFlags);
        }

        if (m_fShowingUI)
        {
            CRegProc::StoreOFNIndexForImageExport(pOFN.nFilterIndex);
        }

        if (fSuccess)
        {
            GetHost()->GetPalModDlg()->SetStatusText(L"Image saved to disk.");
        }
    }
}

void CImgOutDlg::OnClose()
{
    SaveSettings();

    CDialog::EndDialog(0);
}

void CImgOutDlg::OnEnChangeEditBdrsz()
{
    // TODO:  If this is a RICHEDIT control, the control will not
    // send this notification unless you override the CDialog::OnInitDialog()
    // function and call CRichEditCtrl().SetEventMask()
    // with the ENM_CHANGE flag ORed into the mask.

    static BOOL fFirstSet = TRUE;

    if (fFirstSet)
    {
        fFirstSet = FALSE;
    }
    else
    {
        UpdateData();
        m_BdrSpn.SetPos(m_border_sz);
        UpdateData(FALSE);
        UpdateImg();
    }
}

BOOL CImgOutDlg::PreTranslateMessage(MSG* pMsg)
{
    if (g_hAccelTable)
    {
        if (::TranslateAccelerator(GetSafeHwnd(), g_hAccelTable, pMsg))
        {
            return(TRUE);
        }
    }

    if (pMsg->message == WM_KEYDOWN)
    {
        if ((pMsg->wParam == VK_RETURN) || (pMsg->wParam == VK_ESCAPE))
        {
            pMsg->wParam = NULL;
        }
    }

    return CDialog::PreTranslateMessage(pMsg);
}

void CImgOutDlg::OnGetMinMaxInfo(MINMAXINFO* lpMMI)
{
    if (m_fDlgInit)
    {
        RECT rDummy;
        GetDlgItem(IDC_DUMMY)->GetWindowRect(&rDummy);

        lpMMI->ptMinTrackSize.x = (rDummy.right - rDummy.left) + (SCROLL_W * 4);
        lpMMI->ptMinTrackSize.y = (rDummy.bottom - rDummy.top) + (SCROLL_W * (2 + 1));
    }

    CWnd::OnGetMinMaxInfo(lpMMI);
}

void CImgOutDlg::OnSettingsUseTransparentPNG()
{
    m_fTransPNG = !m_fTransPNG;
}

void CImgOutDlg::OnSettingsSetPNGExportJoined()
{
    m_fExportPNGAsJoined = !m_fExportPNGAsJoined;
}

void CImgOutDlg::OnSettingsForce256ColorPNG()
{
    m_fForce256ColorPNG = !m_fForce256ColorPNG;
}

void CImgOutDlg::OnInitMenuPopup(CMenu* pPopupMenu, UINT nIndex, BOOL fSysMenu)
{
    CDialog::OnInitMenuPopup(pPopupMenu, nIndex, fSysMenu);

    CMenu* SettMenu = GetMenu()->GetSubMenu(1); //1 == Settings Menu

    if (pPopupMenu == SettMenu)
    {
        pPopupMenu->CheckMenuItem(ID_SETTINGS_USETRANSPARENTPNG, MF_CHECKED * m_fTransPNG);
        pPopupMenu->CheckMenuItem(ID_SETTINGS_PNG_FORCE256, MF_CHECKED * m_fForce256ColorPNG);        
        pPopupMenu->CheckMenuItem(ID_SETTINGS_IMGOUT_EXPORTSINGLE, MF_CHECKED * m_fExportPNGAsJoined);
    }
}
