#include<afxwin.h>
#include "resource.h"
// menu bar with accelerator

class A : public CFrameWnd
{
public:
	A()
	{
		Create(0, "first", WS_OVERLAPPEDWINDOW, rectDefault, 0, MAKEINTRESOURCE(IDR_MENU1));
		LoadAccelTable(MAKEINTRESOURCE(IDR_ACCELERATOR1));

	}
	afx_msg void OnSave()
	{
		AfxMessageBox("save handler");

	}
	afx_msg void OnExit()
	{
		AfxMessageBox("Exit handler");
	}


	DECLARE_MESSAGE_MAP()
};
BEGIN_MESSAGE_MAP(A,CFrameWnd)
	//ON_BN_CLICKED (ID_OK,)
	ON_COMMAND(ID_FILE_SAVE,OnSave)
	ON_COMMAND(ID_FILE_EXIT,OnExit)

END_MESSAGE_MAP()
class B :public CWinApp
{
	public:
		BOOL InitInstance()
		{
			//A a =  A();
			A* ptr = new A;
			m_pMainWnd = ptr;
			//m_pMainWnd = &a;
			ptr->ShowWindow(1);
			return TRUE;
		}

	
};
B obj;