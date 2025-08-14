#pragma once
#include<afxwin.h>
class mydialog : public CDialog
{
public:
	mydialog(int id) : CDialog(id)
	{}
	afx_msg void OnOK();
	DECLARE_MESSAGE_MAP()
};
