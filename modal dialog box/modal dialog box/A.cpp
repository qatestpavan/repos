#include"A.h"
#include"resource.h"
#include"mydialog.h"
A::A()
{
	Create(0, "first", WS_OVERLAPPEDWINDOW, rectDefault, 0, MAKEINTRESOURCE(IDR_MENU1));
	LoadAccelTable(MAKEINTRESOURCE(IDR_ACCELERATOR1));
	p1 = nullptr;

}
afx_msg void A ::OnSave()
{
	AfxMessageBox("save handler");

	mydialog d(IDD_DIALOG1);
	d.DoModal();


}
afx_msg void A::OnExit()
{
	if (p1 == nullptr)
	{

		p1 = new mydialog(IDD_DIALOG1);
		p1->Create(IDD_DIALOG1, this);
	}
	p1->ShowWindow(1);


}
BEGIN_MESSAGE_MAP(A, CFrameWnd)
	ON_COMMAND(ID_FILE_SAVE, OnSave)
	ON_COMMAND(ID_FILE_EXIT, OnExit)

END_MESSAGE_MAP()
