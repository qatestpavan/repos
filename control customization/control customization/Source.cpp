#include<afxwin.h>
#include"resource.h"
class myEdit :public CEdit
{
public:
	void OnChar(UINT nChar, UINT nRepCnt, UINT nFlags)
	{
		
		if (IsCharAlpha(nChar))
		{
			CEdit::OnChar(nChar, nRepCnt, nFlags);
		}
		else
		{
			AfxMessageBox("Enter a valid input");
		}
	}
	
	DECLARE_MESSAGE_MAP()


};
BEGIN_MESSAGE_MAP(myEdit,CEdit)
	ON_WM_CHAR()
	
	END_MESSAGE_MAP()
class mydialog :public CDialog
{
public:
	myEdit edit1;
	CBrush* brush;
	mydialog(int id): CDialog(id)
	{}
	void DoDataExchange(CDataExchange* pDX)
	{
		CDialog::DoDataExchange(pDX);
		DDX_Control(pDX, IDC_EDIT1, edit1);

	}
	HBRUSH OnCtlColor(CDC * pDC, CWnd * pWnd, UINT nCtlColor)
	{
		brush = new CBrush(RGB(128, 0, 0));
		 
		
		if (pWnd->GetDlgCtrlID() == IDC_EDIT1)
		{
			pDC->SetTextColor(RGB(255, 0, 0));
			pDC->SetBkColor(RGB(0, 0, 255));
		}
		return HBRUSH(brush->GetSafeHandle());
		


	}
	DECLARE_MESSAGE_MAP()
};
BEGIN_MESSAGE_MAP(mydialog,CDialog)
	ON_WM_CTLCOLOR()
	END_MESSAGE_MAP()
class myapp :public CWinApp
{
public:
	BOOL InitInstance()
	{
		mydialog d1(IDD_DIALOG1);
		m_pMainWnd = &d1;
		d1.DoModal();
		return FALSE;
	}

};
myapp obj;