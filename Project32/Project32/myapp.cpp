#include"myapp.h"
#include "mydoc.h"
#include "myframe.h"
#include "myview.h"
#include"resource.h"
myapp obj;
BOOL myapp::InitInstance()
{
	f = RUNTIME_CLASS(myframe);
	d = RUNTIME_CLASS(mydoc);
	v = RUNTIME_CLASS(myview);
	CSingleDocTemplate* ptr = new CSingleDocTemplate(IDR_MENU1, d, f, v);
	AddDocTemplate(ptr);
	OnFileNew();
	return TRUE;

}