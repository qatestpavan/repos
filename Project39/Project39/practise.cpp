#include<afxwin.h>
#include"resource.h"
class mydialog :public CDialog
{
public:
	
	int edit1, edit2, edit3;
	mydialog(int id) :CDialog(id)
	{
		edit1 = edit2 = edit3 = 0;
	}
	void DoDataExchange(CDataExchange* pDX)
	{
		CDialog::DoDataExchange(pDX);
		DDX_Text(pDX, IDC_EDIT1, edit1);
		DDX_Text(pDX, IDC_EDIT2, edit2);
		DDX_Text(pDX, IDC_EDIT3, edit3);


	}
	
	
	afx_msg void Onadd()
	{
		
		UpdateData(TRUE);
		
		 edit3 = edit1 + edit2;
		UpdateData(FALSE);
	}
	DECLARE_MESSAGE_MAP()

	

};
BEGIN_MESSAGE_MAP(mydialog, CDialog)
	ON_BN_CLICKED(IDC_BUTTON1, Onadd)
	END_MESSAGE_MAP()

//class myFrameWnd :public CFrameWnd
//{
//public:
//	//CMFCRibbonBar mribbionbar;
//	myFrameWnd()
//	{
//		Create(0,"Hello world",WS_OVERLAPPEDWINDOW,rectDefault,0,MAKEINTRESOURCE(IDR_MENU1));
//		//mribbionbar.LoadFromResource(IDR_RIBBON1);
//	}
//	afx_msg void OnSave()
//	{
//		mydialog d(IDD_DIALOG1);
//		d.DoModal();
//	}
//	DECLARE_MESSAGE_MAP()
//
//};
//BEGIN_MESSAGE_MAP(myFrameWnd,CFrameWnd)
//ON_COMMAND(ID_SAVE_FILE,OnSave)
//END_MESSAGE_MAP()
class myApp :public CWinApp
{
public:
	BOOL InitInstance()
	{
		mydialog d(IDD_DIALOG1);
		m_pMainWnd = &d;
		d.DoModal();
		return FALSE;
	}
};
myApp obj;