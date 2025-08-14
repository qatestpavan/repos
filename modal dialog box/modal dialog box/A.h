#pragma once
#include<afxwin.h>
#include"mydialog.h"
class A : public CFrameWnd
{
public:
	mydialog* p1;
	A();
	afx_msg void OnSave();
	afx_msg void OnExit();
		DECLARE_MESSAGE_MAP()
};
