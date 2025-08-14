#include<afxwin.h>
#include "myframe.h"
#include "resource.h"
#include"mydialog.h"
myframe::myframe()
{
	Create(0, "work", WS_OVERLAPPEDWINDOW, rectDefault, 0, MAKEINTRESOURCE(IDR_MENU1));
	p1 = nullptr;
}
afx_msg void myframe::onModal()
{
	mydialog d(IDD_DIALOG1);
	d.DoModal();
	AfxMessageBox("model dialog box open");
}
afx_msg void myframe::onModeless()
{
	if (p1 == nullptr)
	{

		p1 = new mydialog(IDD_DIALOG1);
		p1->Create(IDD_DIALOG1, this);
	}
	AfxMessageBox("modeless dialog box open");
	p1->ShowWindow(1);

}
BEGIN_MESSAGE_MAP(myframe, CFrameWnd)
	ON_COMMAND(ID_DIALOG_MODAL, onModal)
	ON_COMMAND(ID_DIALOG_MODELESS, onModeless)
END_MESSAGE_MAP()