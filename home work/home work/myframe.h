#pragma once
#include<afxwin.h>
#include "mydialog.h"

class myframe : public CFrameWnd
{
public:
	mydialog* p1;

	myframe();
	afx_msg void onModal();
	afx_msg void onModeless();
		DECLARE_MESSAGE_MAP()
};
