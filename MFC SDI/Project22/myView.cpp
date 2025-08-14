#include"myView.h"
#include"myDoc.h"

IMPLEMENT_DYNCREATE(myView,CView)
void myView::OnDraw(CDC* pDC)
{

	pDC->TextOut(50, 60, "gffjygku");
}