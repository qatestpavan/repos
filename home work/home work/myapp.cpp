#include<afxwin.h>
#include "myframe.h"
#include"resource.h"
#include "myapp.h"

BOOL myapp::InitInstance()
{
	myframe* ptr = new myframe;
 m_pMainWnd = ptr;
	ptr->ShowWindow(1);
	return TRUE;
}
