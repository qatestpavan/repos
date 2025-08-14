#include<afxwin.h>
#include"afxribbonbar.h"
#include"resource.h"
class myframe : public CFrameWnd
{
public:
	CMFCRibbonBar myribbon;

	myframe()
	{
		Create(0, "hello");
		
	}
	BOOL CreateRibbonBar()
	{
		

		myribbon.LoadFromResource(IDR_RIBBON1);
			return TRUE;

	}
	afx_msg void onCreate()
	{
		CreateRibbonBar();
	}
	DECLARE_MESSAGE_MAP()
};
BEGIN_MESSAGE_MAP(myframe,CFrameWnd)
	ON_WM_CREATE(onCreate)
	END_MESSAGE_MAP()
class myapp :public CWinApp
{
public:
	BOOL InitInstance()
	{
		myframe* ptr = new myframe;
		m_pMainWnd = ptr;
		ptr->ShowWindow(1);
		return TRUE;
	}
};
myapp obj;