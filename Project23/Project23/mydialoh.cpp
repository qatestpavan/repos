// mydialoh.cpp : implementation file
//

#include "pch.h"
#include "mydialoh.h"
#include "afxdialogex.h"


// mydialoh dialog

IMPLEMENT_DYNAMIC(mydialoh, CDialogEx)

mydialoh::mydialoh(CWnd* pParent /*=nullptr*/)
	: CDialogEx(IDD_DIALOG1, pParent)
{

}

mydialoh::~mydialoh()
{
}

void mydialoh::DoDataExchange(CDataExchange* pDX)
{
	CDialogEx::DoDataExchange(pDX);
}


BEGIN_MESSAGE_MAP(mydialoh, CDialogEx)
END_MESSAGE_MAP()


// mydialoh message handlers
