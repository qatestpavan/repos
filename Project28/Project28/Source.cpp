#include<afxwin.h>
#include"resource.h"
class mydialog :public CDialog
{
	CEdit edit1;
	CEdit edit2;
	CComboBox cb1;
	CComboBox cb2;
public:
	mydialog(int id):CDialog(id)
	{}
	void DoDataExchange(CDataExchange* pDX)
	{
		CDialog::DoDataExchange(pDX);
		DDX_Control(pDX, IDC_EDIT1, edit1);
		DDX_Control(pDX, IDC_EDIT2, edit2);
		DDX_Control(pDX, IDC_COMBO1, cb1);
		DDX_Control(pDX, IDC_COMBO2, cb2);

	}
	afx_msg void onEdit()
	{
		edit1.EnableWindow(TRUE);
		edit2.EnableWindow(TRUE);
		cb1.EnableWindow(FALSE);
		cb2.EnableWindow(FALSE);
		UpdateData(FALSE);

		


	}
	afx_msg void onCombo()
	{
		edit1.EnableWindow(FALSE);
		edit2.EnableWindow(FALSE);
		cb1.EnableWindow(TRUE);
		cb2.EnableWindow(TRUE);
		UpdateData(FALSE);

	}
	DECLARE_MESSAGE_MAP()
};
BEGIN_MESSAGE_MAP(mydialog,CDialog)
	ON_BN_CLICKED(IDC_RADIO2,onCombo)
	ON_BN_CLICKED(IDC_RADIO3, onEdit)
	END_MESSAGE_MAP()
class myApp :public CWinApp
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
myApp obj1;
