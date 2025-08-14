#include<afxwin.h>
#include"resource.h"
class myframe :public CFrameWnd
{
public:
	myframe()
	{
		Create(0, "practise window", WS_OVERLAPPEDWINDOW, rectDefault, 0, MAKEINTRESOURCE(IDR_MENU1));
		LoadAccelTable(MAKEINTRESOURCE(IDR_ACCELERATOR1));
	}
	/*afx_msg void onSave()
	{
		AfxMessageBox("Save clicked", MB_ICONWARNING);
		DestroyWindow();

	}
	afx_msg void onDelete()
	{
		AfxMessageBox("Delete clicked", MB_DEFBUTTON1);
		DestroyWindow();
	}
	afx_msg void onView()
	{
		AfxMessageBox("View clicked", MB_ICONERROR);
		DestroyWindow();
	}
	afx_msg void onExit()
	{
		AfxMessageBox("Exit clicked", MB_ICONSTOP);
		DestroyWindow();

	}

	DECLARE_MESSAGE_MAP()
};
BEGIN_MESSAGE_MAP(myframe, CFrameWnd)
	ON_COMMAND(ID_FILE_SAVE, onSave)
	ON_COMMAND(ID_EDIT_DELETE, onDelete)
	ON_COMMAND(ID_VIEW_NEW, onView)
	ON_COMMAND(ID_FILE_EXIT, onExit)

	END_MESSAGE_MAP()*/
};
class myApp :public CWinApp
{
public:
	BOOL InitInstance()
	{
		myframe* ptr = new myframe;
		m_pMainWnd = ptr;
		ptr->ShowWindow(SW_SHOW);
		return TRUE;
	}
};
myApp obj;