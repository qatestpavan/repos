#include<afxwin.h>
#include"resource.h"
class login : public CDialog
{
public:
	CEdit edit1;
	CEdit edit2;
	CComboBox combo1;
	login(int id) :CDialog(id)
	{
	}
	void DoDataExchange(CDataExchange* pDX)
	{
		DDX_Control(pDX, IDC_EDIT1, edit1);
		DDX_Control(pDX, IDC_EDIT2, edit2);
		DDX_Control(pDX, IDC_COMBO1, combo1);

	}
	afx_msg void onedit1()
	{
		UpdateData(TRUE);

		CString username;
		edit1.GetWindowText(username);
		
		if (username.IsEmpty())
		{
			AfxMessageBox("please enter first name");
			edit1.SetFocus();
			UpdateData(FALSE);
		}
		
	}
	afx_msg void onedit2()
	{
		UpdateData(TRUE);

		CString password;
		edit2.GetWindowText(password);
		if (password.IsEmpty())
		{
			AfxMessageBox("please enter second name");
			edit2.SetFocus();
			UpdateData(FALSE);

		}
		
	}
	afx_msg void onCombo()
	{
		UpdateData(TRUE);

		CString nationality;
		combo1.GetWindowText(nationality);
		if (nationality.IsEmpty())
		{
			AfxMessageBox("please enter nationality");
			combo1.SetFocus();
			UpdateData(FALSE);

		}

	}
	afx_msg void onLogin()
	{
		UpdateData(TRUE);
		CString username, password, nationality;
		edit1.GetWindowText(username);
		edit1.GetWindowText(password);
		combo1.GetWindowText(nationality);
		
		if (username.IsEmpty()|| password.IsEmpty()||nationality.IsEmpty())
		{
		AfxMessageBox("please fill all the details");

		}
		
		else
		{
		 AfxMessageBox("Login successful");
		}
		UpdateData(FALSE);
	}


	DECLARE_MESSAGE_MAP()
	

};

BEGIN_MESSAGE_MAP(login,CDialog)
	ON_EN_KILLFOCUS(IDC_EDIT1,onedit1)
	ON_EN_KILLFOCUS(IDC_EDIT2, onedit2)
	ON_EN_KILLFOCUS(IDC_COMBO1, onCombo)
	ON_BN_CLICKED(IDC_BUTTON1,onLogin)
	END_MESSAGE_MAP()
class myApp :public CWinApp
{
public:
	BOOL InitInstance()
	{
		login l1(IDD_DIALOG1);
		m_pMainWnd = &l1;
		l1.DoModal();
		return FALSE;

	}
};
myApp obj;