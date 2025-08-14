/*#include<afxwin.h>
#include "resource.h"
// modal dialog box
class mydialog : public CDialog
{
public:
	mydialog(int id): CDialog(id)
	{}
	afx_msg void OnOK()
	{
		AfxMessageBox("OK handler");
	}
	
	
DECLARE_MESSAGE_MAP()
};
BEGIN_MESSAGE_MAP(mydialog,CDialog)
	END_MESSAGE_MAP()


class A : public CFrameWnd
{
public:
	mydialog* p1;
	A()
	{
		Create(0, "first", WS_OVERLAPPEDWINDOW, rectDefault, 0, MAKEINTRESOURCE(IDR_MENU1));
		LoadAccelTable(MAKEINTRESOURCE(IDR_ACCELERATOR1));
		p1 = nullptr;

	}
	afx_msg void OnSave()
	{
		AfxMessageBox("save handler");

		mydialog d(IDD_DIALOG1);
		d.DoModal();


	}
	afx_msg void OnExit()
	{
		if (p1 == nullptr)
		{

			p1 = new mydialog(IDD_DIALOG1);
			p1->Create(IDD_DIALOG1, this);
		}
			p1->ShowWindow(1);
		
		
	}


	DECLARE_MESSAGE_MAP()
};
BEGIN_MESSAGE_MAP(A, CFrameWnd)
	ON_COMMAND(ID_FILE_SAVE, OnSave)
	ON_COMMAND(ID_FILE_EXIT, OnExit)

END_MESSAGE_MAP()

class B :public CWinApp
{
public:
	BOOL InitInstance()
	{
		A* ptr = new A;
		m_pMainWnd = ptr;
		ptr->ShowWindow(1);
		return TRUE;

	}


};
B obj;*/