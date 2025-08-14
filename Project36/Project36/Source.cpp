#include<afxwin.h>
#include"resource.h"
class myedit :public CEdit
{
public:
	afx_msg void OnChar(UINT nChar, UINT nRepCnt, UINT nFlags)
	{
		if (isdigit(nChar))
		{
			CEdit::OnChar(nChar, nRepCnt, nFlags);
		}
		else
		{
			AfxMessageBox("Enter valid data");
		}

	}
};
class mydialog : public CDialog
{
	int num1;
	int num2;
	int result;
	void DoDataExchange(CDataExchange* pDX)
	{
		CDialog::DoDataExchange(pDX);
		DDX_Text(pDX, IDC_EDIT1, num1);
		DDX_Text(pDX, IDC_EDIT2, num2);
		DDX_Text(pDX, IDC_EDIT3, result);
	}
public:
	mydialog(int id) :CDialog(id)
	{

	}
	afx_msg void onAdd()
	{
		UpdateData(true);
		result = num1 + num2;
		UpdateData(false);
	}
	afx_msg void onSub()
	{
		UpdateData(true);
		result = num1 - num2;
		UpdateData(false);
	}
	afx_msg void onMul()
	{
		UpdateData(true);
		result = num1 * num2;
		UpdateData(false);
	}

	DECLARE_MESSAGE_MAP()
};
BEGIN_MESSAGE_MAP(mydialog,CDialog)
	ON_BN_CLICKED(IDC_BUTTON1,onAdd)
	ON_BN_CLICKED(IDC_BUTTON2, onSub)
	ON_BN_CLICKED(IDC_BUTTON3, onMul)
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