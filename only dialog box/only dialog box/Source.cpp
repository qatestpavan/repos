#include<afxwin.h>
#include"resource.h"
class mydialog:public CDialog
{
public:
	mydialog(int id): CDialog(id)
	{}
	afx_msg void onOK()
	{
		AfxMessageBox("hello world");
	
	}
	afx_msg void onCancel()
	{
		AfxMessageBox("hello india");
	}
	DECLARE_MESSAGE_MAP()

		

};
BEGIN_MESSAGE_MAP(mydialog,CDialog)
	ON_COMMAND(IDOK,onOK)
	ON_COMMAND(IDCANCEL,onCancel)
	END_MESSAGE_MAP()
class myapp :public CWinApp
{
public:
	BOOL InitInstance()
	{
		mydialog d(IDD_DIALOG1);
		m_pMainWnd = &d;
		d.DoModal();
		return FALSE;

	}
};
myapp obj;