#include "stdafx.h"
#include "PalMod.h"
#include "PreviewImportMath.h"


IMPLEMENT_DYNAMIC(CPreviewImportMathDlg, CDialog)

void CPreviewImportMathDlg::DoDataExchange(CDataExchange* pDX)
{
    CDialog::DoDataExchange(pDX);
    DDX_Radio(pDX, IDC_PREVIEWMATH_CPSx_MAME, m_nRadio_CPSxNeoGeoMath);
    DDX_Radio(pDX, IDC_PREVIEWMATH_CPS3_MAME, m_nRadio_CPS3Math);
    DDX_Radio(pDX, IDC_PREVIEWMATH_CPS3_FADEVAL_OFF, m_nRadio_CPS3_fadevalMath);

    DDX_Control(pDX, IDC_PREVIEWMATH_CPS3_FADEVAL_VALUE, m_editCPS3fadeval_value);    
}

BEGIN_MESSAGE_MAP(CPreviewImportMathDlg, CDialog)
END_MESSAGE_MAP()

CPreviewImportMathDlg::CPreviewImportMathDlg(CWnd* pParent /* = NULL*/)
                    : CDialog(CPreviewImportMathDlg::IDD, pParent)
{
    m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

BOOL CPreviewImportMathDlg::OnInitDialog()
{
    CDialog::OnInitDialog();

    SetIcon(m_hIcon, TRUE);     // Set big icon
    SetIcon(m_hIcon, FALSE);    // Set small icon

    m_nRadio_CPSxNeoGeoMath = CRegProc::GetPreviewImport_CPSxMathPath(CRegProc::MathPath::UseBestMatch);
    m_nRadio_CPS3Math = CRegProc::GetPreviewImport_CPS3MathPath(CRegProc::MathPath::UseBestMatch);
    m_nRadio_CPS3_fadevalMath = CRegProc::GetPreviewImport_CPS3fadevalUsage(CRegProc::fadeval_usage::DontUse);

    DWORD dwfadeval = CRegProc::GetPreviewImport_CPS3fadeval(0x5f);
    CString strDisplayVal;
    strDisplayVal.Format(L"0x%X", dwfadeval);

    m_editCPS3fadeval_value.SetWindowText(strDisplayVal);
    m_editCPS3fadeval_value.SetLimitText(5);

    UpdateData(FALSE);

    return TRUE;
}

void CPreviewImportMathDlg::OnOK()
{
    UpdateData(TRUE);

    CString strUserValue;
    m_editCPS3fadeval_value.GetWindowText(strUserValue);

    int fadeval = 0;
    if ((_stscanf_s(strUserValue, L"%i", &fadeval)) &&
        ((fadeval == 0) ||
            ((fadeval >= 0x40) && (fadeval <= 0x7f))))
    {
        CRegProc::SetPreviewImport_CPSxMathPath(static_cast<CRegProc::MathPath>(m_nRadio_CPSxNeoGeoMath));
        CRegProc::SetPreviewImport_CPS3MathPath(static_cast<CRegProc::MathPath>(m_nRadio_CPS3Math));
        CRegProc::SetPreviewImport_CPS3fadevalUsage(static_cast<CRegProc::fadeval_usage>(m_nRadio_CPS3_fadevalMath));
        CRegProc::SetPreviewImport_CPS3fadeval(static_cast<DWORD>(fadeval));

        CDialog::OnOK();
    }
    else
    {
        MessageBox(L"Error: fadeval must be either 0 or a value between 0x40 and 0x7f (0n64-0n127).", GetHost()->GetAppName(), MB_ICONERROR);
    }
}
