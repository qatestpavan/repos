#include"B.h"
#include"A.h"
BOOL B ::InitInstance()
{
	A* ptr = new A;
	m_pMainWnd = ptr;
	ptr->ShowWindow(1);
	return TRUE;

}