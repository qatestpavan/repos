#pragma once
#include<afxwin.h>
#include"resource.h"
class mydialog : public CDialog
{
public:
	mydialog(int id):CDialog(id)
	{}
	afx_msg void onClose();
	void PostNCDestroy();


	DECLARE_MESSAGE_MAP()
};