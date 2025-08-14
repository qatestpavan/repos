#include<afxwin.h>
#include"resource.h"
class mydialog :public CDialog
{
public:
	mydialog(int id) :CDialog(id)
	{
	}

	
};
class myframe :public CFrameWnd
{
public:
	mydialog* pdlg;
public:
	myframe()
	{
		Create(0, "Interview",WS_OVERLAPPEDWINDOW,rectDefault,0,MAKEINTRESOURCE(IDR_MENU1));
		LoadAccelTable(MAKEINTRESOURCE(IDR_ACCELERATOR1));
		pdlg = nullptr;
	}
	afx_msg void OnSave()
	{
		AfxMessageBox("SAVE CLICK");
		if (pdlg == nullptr)
		{
			pdlg = new mydialog(IDD_DIALOG1);
			pdlg->Create(IDD_DIALOG1, this);
			pdlg->ShowWindow(1);
		}

		
	}
	afx_msg void OnExit()
	{
		AfxMessageBox("EXIT CLICK");
	}
	DECLARE_MESSAGE_MAP()
};
BEGIN_MESSAGE_MAP(myframe,CFrameWnd)
	ON_COMMAND(ID_FILE_SAVE,OnSave)
	ON_COMMAND(ID_VIEW_EXIT,OnExit)
	END_MESSAGE_MAP()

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