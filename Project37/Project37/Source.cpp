#include<afxwin.h>
#include"resource.h"
class mydialog : public CDialog
{
public:
	mydialog(int id) :CDialog(id)
	{

	}
};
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
