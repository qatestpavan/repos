#include "mydialog.h"
afx_msg void mydialog::OnOK()
{
	AfxMessageBox("OK handler");
}
BEGIN_MESSAGE_MAP(mydialog, CDialog)
END_MESSAGE_MAP()
