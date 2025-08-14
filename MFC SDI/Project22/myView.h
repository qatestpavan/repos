#pragma once
#include<afxwin.h>
#include"myApp.h"
class myView : public CView
{
	DECLARE_DYNCREATE(myView)
public:
	myApp* p2;
	
	void OnDraw(CDC* pDC);


};
