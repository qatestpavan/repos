#include<afxwin.h>
#include"resource.h"
class mydialog :public CDialog
{
public:
	int first_num;
	int second_num;
	int result;
	mydialog(int id):CDialog(id)
	{
		first_num = 0, second_num = 0, result = 0;
	}
	void DoDataExchange(CDataExchange* pDX)
	{
		CDialog::DoDataExchange(pDX);
		DDX_Text(pDX, IDC_EDIT1, first_num);
		DDX_Text(pDX, IDC_EDIT2, second_num);
		DDX_Text(pDX, IDC_EDIT3, result);
	}
	
	afx_msg void onAdd()
	{
		UpdateData(TRUE);
		result = first_num + second_num;
		UpdateData(FALSE); 

	}
	afx_msg void onSub()
	{
		UpdateData(TRUE);
		result = first_num -second_num;
		UpdateData(FALSE);
	}
	afx_msg void onMul()
	{
		UpdateData(TRUE);
		result = first_num * second_num;
		UpdateData(FALSE);
	}
	afx_msg void onDiv()
	{
		UpdateData(TRUE);
		result = first_num / second_num;
		UpdateData(FALSE);
	
	}
	DECLARE_MESSAGE_MAP()
};
BEGIN_MESSAGE_MAP(mydialog,CDialog)
	ON_BN_CLICKED(IDC_BUTTON1,onAdd)
	ON_BN_CLICKED(IDC_BUTTON2, onSub)
	ON_BN_CLICKED(IDC_BUTTON3, onMul)
	ON_BN_CLICKED(IDC_BUTTON4, onDiv)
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