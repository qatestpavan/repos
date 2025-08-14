#include<afxwin.h>
#include"resource.h"
class myedit :public CEdit
{
	afx_msg void OnChar(UINT nChar, UINT nRepCnt, UINT nFlags)
	{
		if (IsCharAlpha(nChar))
		{
			CEdit::OnChar(nChar, nRepCnt, nFlags);
		}
		else
		{
			AfxMessageBox("Invalid Input");
			return;
		};
	}
};
class work2 : public CDialog
{
public:
	CString colour;
	

	work2(int id) : CDialog(id)
	{
		colour='\0';
		
	}
	
	afx_msg void onAdd()
	{
		GetDlgItemText(IDC_EDIT1, colour);
		CListBox* clb = (CListBox*)GetDlgItem(IDC_LIST1);
		clb->AddString(colour);
		CComboBox* ccb = (CComboBox*)GetDlgItem(IDC_COMBO1);
		ccb->AddString(colour);
		SetDlgItemText(IDC_EDIT1, _T(" "));
		

	}
	DECLARE_MESSAGE_MAP()


};
BEGIN_MESSAGE_MAP(work2, CDialog)
	ON_BN_CLICKED(IDC_BUTTON1,onAdd)
END_MESSAGE_MAP()
class work :public CWinApp
{
public:
	BOOL InitInstance()
	{
		work2 d1(IDD_DIALOG1);
		m_pMainWnd = &d1;
		d1.DoModal();
		return TRUE;
	}
};
work obj;