#pragma once
#include<afxwin.h>
#include"afxribbonbar.h"
class myapp : public CWinApp
{
	CRuntimeClass* f;
	CRuntimeClass* d;
	CRuntimeClass* v;
 
public:
	BOOL InitInstance();
};
