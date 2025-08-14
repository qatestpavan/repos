#include<afxwin.h>
#include "resource.h"
class mydialog :public CDialog
{
public:
	
	DECLARE_MESSAGE_MAP()
	afx_msg void OnOK()
	{
		
		AfxMessageBox("fwdjfhwkjfhwjkfhwf");
		CDialog::OnOK();
		
	}
	afx_msg void Onbnclick()
	{
		AfxMessageBox("I love you");
		
	}

};
BEGIN_MESSAGE_MAP(mydialog, CDialog)

	ON_BN_CLICKED(IDC_BUTTON1,Onbnclick)
	END_MESSAGE_MAP()
class myframe :public CFrameWnd
{
public:
	mydialog* pdlg;
	myframe()
	{
		Create(0,"Hai",WS_OVERLAPPEDWINDOW,rectDefault,0,MAKEINTRESOURCE(IDR_MENU1));
		LoadAccelTable(MAKEINTRESOURCE(IDR_ACCELERATOR1));
		pdlg = nullptr;
	}
	DECLARE_MESSAGE_MAP()
	afx_msg void OnSave()
	{
		if (pdlg == nullptr)
		{
			pdlg = new mydialog;
			pdlg->Create(IDD_DIALOG1, this);

		}
		pdlg->ShowWindow(1);

	}
	afx_msg void OnRename()
	{
		AfxMessageBox("Rename clicked");
	}
};
BEGIN_MESSAGE_MAP(myframe, CFrameWnd)
	ON_COMMAND(ID_FILE_SAVE, OnSave)
	ON_COMMAND(ID_EDIT_RENAME,OnRename)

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