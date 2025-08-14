#include<afxwin.h>
#include "resource.h"
class mydialog :public CDialog
{
public:
	int n1;
	int n2;
	int result;
	mydialog(int id) :CDialog(id)
	{
		n1 = n2 = result = 0;
		
	}
	void DoDataExchange(CDataExchange* pDX)
	{
		DDX_Text(pDX, IDC_EDIT1, n1);
		DDX_Text(pDX, IDC_EDIT2, n2);
		DDX_Text(pDX, IDC_EDIT3, result);
	}
	DECLARE_MESSAGE_MAP()
	afx_msg void OnAdd()
	{
		UpdateData(true);
		result = n1 + n2;
		UpdateData(false);
		/*n1 = GetDlgItemInt(IDC_EDIT1);
		n2 = GetDlgItemInt(IDC_EDIT2);
		result = n1 + n2;
		SetDlgItemInt(IDC_EDIT3, result);*/
	}
};
BEGIN_MESSAGE_MAP(mydialog,CDialog)
	ON_BN_CLICKED(IDC_BUTTON1,OnAdd)
	END_MESSAGE_MAP()
class myapp :public CWinApp
{
public:
	BOOL InitInstance()
	{
		mydialog d1(IDD_DIALOG1);
		m_pMainWnd = &d1;
		d1.DoModal();
		return false;
	}
};
myapp obj;