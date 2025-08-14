#include<afxwin.h>
#include"resource.h"
class workdialog :public CDialog
{
public:
	CEdit edit1;
	CEdit edit2;
	CComboBox combo1;
	CComboBox combo2;
	void DoDataExchange(CDataExchange* pDX)
	{
		DDX_Control(pDX, IDC_EDIT1, edit1);
		DDX_Control(pDX, IDC_EDIT2, edit2);
		DDX_Control(pDX, IDC_COMBO1, combo1);
		DDX_Control(pDX, IDC_COMBO2, combo2);
	}
	
	workdialog(int id) : CDialog(id)
	{
		
	}
	
	afx_msg void onEdit()
	{

		edit1.EnableWindow(TRUE);
		edit2.EnableWindow(TRUE);
		combo1.EnableWindow(FALSE);
		combo2.EnableWindow(FALSE);
		UpdateData(FALSE);
	}
	afx_msg void onCombo()
	{
		
		edit1.EnableWindow(FALSE);
		edit2.EnableWindow(FALSE);
		combo1.EnableWindow(TRUE);
		combo2.EnableWindow(TRUE);
		UpdateData(FALSE);

		
	}
	DECLARE_MESSAGE_MAP()
};
BEGIN_MESSAGE_MAP(workdialog,CDialog)
	ON_BN_CLICKED(IDC_RADIO1,onEdit)
	ON_BN_CLICKED(IDC_RADIO2, onCombo)
	END_MESSAGE_MAP()
class winApp :public CWinApp
{
public:
	BOOL InitInstance()
	{
		workdialog d(IDD_DIALOG1);
		m_pMainWnd = &d;
		d.DoModal();
		return TRUE;
	}
};
winApp obj;