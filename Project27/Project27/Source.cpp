#include<afxwin.h>
#include"resource.h"
class mydialog :public CDialog
{
	CEdit edit1;
	CListBox cl1;
	CComboBox cb1;
public:
	mydialog(int id) :CDialog(id)
	{}
	void DoDataExchange(CDataExchange* pDX)
	{
		DDX_Control(pDX, IDC_EDIT1, edit1);
		DDX_Control(pDX, IDC_LIST1, cl1);
		DDX_Control(pDX, IDC_COMBO1, cb1);

	}
	afx_msg void onAdd()
	{
		CString edit_text;
		UpdateData(TRUE);
		edit1.GetWindowText(edit_text);
		cl1.AddString(edit_text);
		cb1.AddString(edit_text);
		UpdateData(FALSE);
		
	}
	DECLARE_MESSAGE_MAP()
};
BEGIN_MESSAGE_MAP(mydialog,CDialog)
	ON_BN_CLICKED(IDC_BUTTON1,onAdd)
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
myApp obj;