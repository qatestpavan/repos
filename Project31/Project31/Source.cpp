#include<afxwin.h>
#include"resource.h"
class myFrame : public CFrameWnd
{
public:
	
	myFrame()
	{
		Create(0, "hello", WS_OVERLAPPEDWINDOW, rectDefault, 0, 0, 0, 0);
		
	
	}
};

class myApp :public CWinApp
{
public:
	BOOL InitInstance()
	{
		myFrame* ptr = new myFrame;
		m_pMainWnd = ptr;
		ptr->ShowWindow(1);
		return TRUE;



	}
	
};
myApp obj;