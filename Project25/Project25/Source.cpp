#include<afxwin.h>
#include"resource.h"
class mydialog :public CDialog
{
public:
	mydialog(int id):CDialog(id)
	{}
	afx_msg void onOK()
	{
		AfxMessageBox("First modal dialog box open");
		EndDialog(IDD_DIALOG1);
	}
	afx_msg void onCancel()
	{
		AfxMessageBox("Cancel clicked", MB_COMPOSITE);
		DestroyWindow();
	}
	void PostNCDestroy();
	DECLARE_MESSAGE_MAP()
};
BEGIN_MESSAGE_MAP(mydialog,CDialog)
	ON_BN_CLICKED(IDOK,onOK)
	ON_BN_CLICKED(IDCANCEL, onCancel)
	END_MESSAGE_MAP()

class firstframe :public CFrameWnd
{
public:
	mydialog* p1;

	firstframe()
	{
		Create(0, "Hello world", WS_OVERLAPPEDWINDOW, rectDefault, 0, MAKEINTRESOURCE(IDR_MENU1));
		p1 = nullptr;
	}
	afx_msg void onSave()
	{
		mydialog d1(IDD_DIALOG1);
		d1.DoModal();
	}
	afx_msg void onRename()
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
void mydialog::PostNCDestroy()
{
	((firstframe*)(AfxGetMainWnd()))->p1 = nullptr;
	delete this;
}
BEGIN_MESSAGE_MAP(firstframe,CFrameWnd)
	ON_COMMAND(ID_FILE_SAVE,onSave)
	ON_COMMAND(ID_EDIT_RENAME,onRename)
	END_MESSAGE_MAP()
class myApp :public CWinApp
{
public:
	BOOL InitInstance()
	{
		firstframe* ptr = new firstframe;
		m_pMainWnd = ptr;
		ptr->ShowWindow(SW_SHOW);
		return TRUE;
	}
};
myApp obj;