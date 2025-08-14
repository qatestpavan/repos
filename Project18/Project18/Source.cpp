/*#include<afxwin.h>
#include"resource.h"
class four : public CDialog
{
public:
	four(int id) : CDialog(id)
	{

	}
	afx_msg void onPview()
	{
		AfxMessageBox("modeless dialog box");
		DestroyWindow();
	}
	void PostNCDestroy();
	DECLARE_MESSAGE_MAP()

};
BEGIN_MESSAGE_MAP(four,CDialog)
	ON_BN_CLICKED(IDC_BUTTON2,onPview)
	END_MESSAGE_MAP()
class third :public CDialog
{
public:
	third(int id) :CDialog(id)
	{

	}
	afx_msg void onPreview()
	{
		AfxMessageBox("modal dialog box open");
	}
	DECLARE_MESSAGE_MAP()
};
BEGIN_MESSAGE_MAP(third,CDialog)
	ON_BN_CLICKED(IDC_BUTTON2,onPreview)
	END_MESSAGE_MAP()

class second : public CFrameWnd
{
public:
	four* pfour;
	second()
	{
		Create(0, "practise",WS_OVERLAPPEDWINDOW,rectDefault,0, MAKEINTRESOURCE(IDR_MENU1));
		LoadAccelTable(MAKEINTRESOURCE(IDR_ACCELERATOR1));
		pfour = nullptr;
	}
	afx_msg void onSave()
	{
		AfxMessageBox("save handler");
		third m1(IDD_DIALOG1);
		m1.DoModal();
	}
	afx_msg void onDelete()
	{
		AfxMessageBox("Delete handler");
	}
	afx_msg void onBuild()
	{
		AfxMessageBox("Build handler");
		if (pfour == nullptr)
		{
			pfour = new four(IDD_DIALOG1)	;
			pfour->Create(IDD_DIALOG1);


		}
		pfour->ShowWindow(1);
	}
	DECLARE_MESSAGE_MAP()

};
BEGIN_MESSAGE_MAP(second,CFrameWnd)
	ON_COMMAND(ID_FILE_SAVE,onSave)
	ON_COMMAND(ID_EDIT_DELETE, onDelete)
	ON_COMMAND(ID_VIEW_BUILD, onBuild)

	END_MESSAGE_MAP()
void four::PostNCDestroy()
{
	((second*)(AfxGetMainWnd()))->pfour = nullptr;
}
class first : public CWinApp
{
public:
	BOOL InitInstance()
	{
		second* p1 = new second;
		m_pMainWnd = p1;
		p1->ShowWindow(1);
		return TRUE;

	}
};
first i1;*/