#pragma once
#include<afxwin.h>
class third :public CDialog
{
public:
	third(int id) :CDialog(id)
	{

	}
	afx_msg void onPreview();
	DECLARE_MESSAGE_MAP()
};
