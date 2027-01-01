#pragma once

class CPreviewImportMathDlg : public CDialog
{
public:
    DECLARE_DYNAMIC(CPreviewImportMathDlg)

    CPreviewImportMathDlg(CWnd* pParent = nullptr);

    BOOL OnInitDialog();

protected:
    enum { IDD = IDD_PREVIEWIMPORT_MATH };

    DECLARE_MESSAGE_MAP()

    HICON m_hIcon;

    int m_nRadio_CPSxNeoGeoMath = -1;
    int m_nRadio_CPS3Math = -1;
    int m_nRadio_CPS3_fadevalMath = -1;

    CEdit m_editCPS3fadeval_value;

    virtual void DoDataExchange(CDataExchange* pDX);
    virtual void OnOK();
};
