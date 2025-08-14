#include<afxwin.h>
#include "resource.h"
class mydialog : public CDialog
{
	afx_msg void OnOK()
	{
		AfxMessageBox("hello world");
		CDialog::OnOK();
	}
 DECLARE_MESSAGE_MAP ()
};

BEGIN_MESSAGE_MAP (mydialog, CDialog)
 ON_BN_CLICKED (IDOK,OnOK)
END_MESSAGE_MAP ()
class sample : public CFrameWnd
{
public:
	mydialog* pdlg;
	sample()
	{
		Create(0, "hai",WS_OVERLAPPEDWINDOW, rectDefault,0,MAKEINTRESOURCE(IDR_MENU1));
		pdlg = nullptr;
	}
	// msg handler
afx_msg	int OnCreate(LPCREATESTRUCT lpCreateStruct)
	{
		CFrameWnd::OnCreate(lpCreateStruct);
		AfxMessageBox("Create handle");
		return 0;
	}
afx_msg void OnClose()
{
		AfxMessageBox("close handle");
		pdlg = new mydialog;
		pdlg->Create(IDD_DIALOG1, this);// it is used to create modaless dialog box
		pdlg->ShowWindow(1);
		CFrameWnd::OnClose();
}
afx_msg void OnSave()
{
	AfxMessageBox("Save handle");
	if (pdlg == nullptr)
	{
		pdlg = new mydialog;
		pdlg->Create(IDD_DIALOG1, this);// it is used to create modaless dialog box
		pdlg->ShowWindow(1);
	}
	
}

	DECLARE_MESSAGE_MAP();
};
BEGIN_MESSAGE_MAP(sample, CFrameWnd)
	ON_WM_CREATE()
	ON_WM_CLOSE()
	ON_COMMAND (ID_FILE_SAVE,OnSave)
END_MESSAGE_MAP();





class sample2 : public CWinApp
{
	BOOL InitInstance()
	{
		sample* ptr = new sample;
		m_pMainWnd = ptr;
		ptr->ShowWindow(1);
		return TRUE;;
	}
};
sample2 obj1;