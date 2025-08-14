#include "mydialog.h"
#include "resource.h"
#include<afxwin.h>
#include"myframe.h"

afx_msg void mydialog:: onClose()
{
	AfxMessageBox("closing the window");
	DestroyWindow();
}
BEGIN_MESSAGE_MAP(mydialog, CDialog)
	ON_COMMAND(IDCANCEL, onClose)
END_MESSAGE_MAP()
void mydialog::PostNCDestroy()
{
	((myframe*)(AfxGetMainWnd()))->p1 = nullptr;
}