#pragma once

#include "ImgDisp.h"
#include "PalModDlg.h"
#include "PreviewImport.h"

// CPreviewDlg dialog

class CPreviewDlg : public CDialog
{
    DECLARE_DYNAMIC(CPreviewDlg)

private:
    void InitDispCtrl();
    BOOL m_fImgDispInit = FALSE;

    void LoadSettings();
    void SaveSettings();

    void SubZoom();
    void AddZoom();
    void UpdateZoomSetting(float fpNewZoom);

public:
    CPreviewDlg(CWnd* pParent = NULL);   // standard constructor
    virtual ~CPreviewDlg();

// Dialog Data
    enum { IDD = IDD_PREVIEW_DIALOG };

    void SetWindowCaption(LPCWSTR pszCaption);

//Additional data
    CImgDisp m_ImgDisp;
    CPalDropTarget m_dropTarget;

protected:
    HICON m_hIcon;

    virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support

    DECLARE_MESSAGE_MAP()

public:
    afx_msg void OnShowWindow(BOOL fShow, UINT nStatus);
    afx_msg void OnSize(UINT nType, int cx, int cy);
    afx_msg BOOL OnMouseWheel(UINT nFlags, short zDelta, CPoint pt);
    afx_msg void OnZoomQuarterx() { UpdateZoomSetting(0.25); };
    afx_msg void OnZoomHalfx() { UpdateZoomSetting(0.50); };
    afx_msg void OnZoomThreeQuarterx() { UpdateZoomSetting(0.75); };
    afx_msg void OnZoom1x() { UpdateZoomSetting(1.0); };
    afx_msg void OnZoom2x() { UpdateZoomSetting(2.0); };
    afx_msg void OnZoom3x() { UpdateZoomSetting(3.0); };
    afx_msg void OnZoom4x() { UpdateZoomSetting(4.0); };
    afx_msg void OnZoom5x() { UpdateZoomSetting(5.0); };
    afx_msg void OnZoom6x() { UpdateZoomSetting(6.0); };
    // Removed: very large
    //afx_msg void OnZoom7x() { UpdateZoomSetting(7.0); };
    //afx_msg void OnZoom8x() { UpdateZoomSetting(8.0); };

    afx_msg void OnSetOutputBackgroundColor();
    afx_msg void OnSetOutputForce256ColorPNG();
    afx_msg void OnSetOutputPNGAsJoined();
    afx_msg void OnSetOutputUseTransparentPNG();

    afx_msg void OnSetBackgroundCol();
    afx_msg void OnSetBlinkCol();
    afx_msg void OnSetBlinkInverts();
    afx_msg void OnSetBackgroundImage();
    afx_msg void OnSetDropIsPalette();
    afx_msg void OnSetTrimImportedPreviews();
    afx_msg void OnSetImportWinKawaksFirst();
    afx_msg void OnSetImportUseFullCPS3();
    afx_msg void OnDestroy();
    afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
    afx_msg void OnClose();
    afx_msg void OnFileClose();
    virtual BOOL PreTranslateMessage(MSG* pMsg);
    virtual BOOL OnInitDialog();
    afx_msg void OnTileBackground();
    afx_msg void OnInitMenuPopup(CMenu* pPopupMenu, UINT nIndex, BOOL fSysMenu);
    afx_msg void OnResetBackgroundOffset();
    afx_msg void OnFileExportImg(bool fShowFullOptions);
    afx_msg void OnFileExportImgFull() { OnFileExportImg(true); };
    afx_msg void OnFileExportImgQuick() { OnFileExportImg(false); };
    afx_msg void OnSettingsUseBackgroundColor();
    afx_msg void OnSettingsClickToFindColor() { m_ImgDisp.SetClickToFindColorSetting(!m_ImgDisp.GetClickToFindColorSetting()); };
    afx_msg void OnSettingsAllowAutoPreviewFallback() { m_ImgDisp.SetAllowAutoPreviewFallback(!m_ImgDisp.GetAllowAutoPreviewFallback()); };;

    // File : Load Layout Advanced
    afx_msg void OnLoadCustomSpriteWithOptions() { PreviewImport::OnLoadCustomSprite(std::nullopt, true); };
    // File : Load Layout with submenu listing the possible layers
    afx_msg void OnLoadCustomSpriteNormal(UINT nSuggestedLayerToLoadTo = 0) { PreviewImport::OnLoadCustomSprite(static_cast<int>(nSuggestedLayerToLoadTo)); };
    // File : Load Layout with no submenus
    afx_msg void OnLoadCustomSpriteForZero() { UINT nSuggestedLayerToLoadTo = 0; PreviewImport::OnLoadCustomSprite(static_cast<int>(nSuggestedLayerToLoadTo)); };

    afx_msg void SetBlendToDefault()  { m_ImgDisp.SetForcedBlendMode(BlendMode::Default); m_ImgDisp.UpdateCtrl(); };
    afx_msg void SetBlendToAlpha()    { m_ImgDisp.SetForcedBlendMode(BlendMode::Alpha); m_ImgDisp.UpdateCtrl(); };
    afx_msg void SetBlendToAdd()      { m_ImgDisp.SetForcedBlendMode(BlendMode::AdditiveARGB); m_ImgDisp.UpdateCtrl(); };
    afx_msg void SetBlendToPS1STOn()  { m_ImgDisp.SetForcedBlendMode(BlendMode::PS1SemiTransparencyOn); m_ImgDisp.UpdateCtrl(); };
    afx_msg void SetBlendToPS1STOff() { m_ImgDisp.SetForcedBlendMode(BlendMode::PS1SemiTransparencyOff); m_ImgDisp.UpdateCtrl(); };

    BOOL GetPreviewDropIsPalette() { return m_ImgDisp.GetPreviewDropIsPalette(); };
};
