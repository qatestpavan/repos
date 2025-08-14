#include<afxwin.h>
#include"resource.h"
#include "afxribbonbar.h"
#include "afxtoolbar.h"
class dialog : public CDialog
{
public:
	HICON my_icon;

	dialog(int id) : CDialog(id)
	{
		my_icon = AfxGetApp()->LoadIcon(IDI_ICON1);
	}

};
class myApp :public CWinApp
{
public:
	BOOL InitInstance()
	{
		dialog d1(IDD_DIALOG1);
		m_pMainWnd = &d1;
		d1.DoModal();
		return FALSE;
	}
};
myApp obj;