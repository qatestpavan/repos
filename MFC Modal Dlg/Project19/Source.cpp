#include<afxwin.h>
#include"resource.h"
class test : public CDialog
{
public:
	int n1;
	int n2;
	int result;
	test(int id) : CDialog(id)
	{
		n1 = n2 = result = 0;

	}
	void DoDataExchange(CDataExchange* pDX)
	{
		CDialog::DoDataExchange(pDX);
		DDX_Text(pDX, IDC_EDIT1, n1);
		DDX_Text(pDX, IDC_EDIT3, n2);
		DDX_Text(pDX, IDC_EDIT2, result);
	}
	afx_msg void onAdd()
	{
		int n1 = GetDlgItemInt(IDC_EDIT1);
		int n2 = GetDlgItemInt(IDC_EDIT3);
		int result = n1 + n2;
		SetDlgItemInt(IDC_EDIT2, result);
		/*UpdateData(TRUE);
		result = n1 + n2;
		UpdateData(FALSE);*/
		
	}
	DECLARE_MESSAGE_MAP()
};
BEGIN_MESSAGE_MAP(test,CDialog)
	ON_BN_CLICKED(IDC_BUTTON1,onAdd)
	END_MESSAGE_MAP()
class testApp : public CWinApp
{
public:
	BOOL InitInstance()
	{
		test d(IDD_DIALOG1);
		m_pMainWnd = &d;
		d.DoModal();
		return TRUE;
	}

};
testApp obj;