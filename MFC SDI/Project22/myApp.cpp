#include"myApp.h"
#include"myFrame.h"
#include"myDoc.h"
#include"myView.h"
#include"resource.h"
myApp obj;
BOOL myApp::InitInstance()
{
	f = RUNTIME_CLASS(myFrame);
	d = RUNTIME_CLASS(myDoc);
	v = RUNTIME_CLASS(myView);
	
	CSingleDocTemplate* p2 = new CSingleDocTemplate(IDR_MENU1, d, f, v);
	
	AddDocTemplate(p2);
	
	OnFileNew();
	return TRUE;
 }
