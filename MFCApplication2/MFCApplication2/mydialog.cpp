// mydialog.cpp : implementation file
//

#include "pch.h"
#include "MFCApplication2.h"
#include "mydialog.h"
#include "afxdialogex.h"


// mydialog dialog

IMPLEMENT_DYNAMIC(mydialog, CDialogEx)

mydialog::mydialog(CWnd* pParent /*=nullptr*/)
	: CDialogEx(IDD_DIALOG1, pParent)
	, first_number(0)
	, second_number(0)
	, result(0)
{

}

mydialog::~mydialog()
{
}

void mydialog::DoDataExchange(CDataExchange* pDX)
{
	CDialogEx::DoDataExchange(pDX);
	DDX_Text(pDX, IDC_EDIT1, first_number);
	DDX_Text(pDX, IDC_EDIT2, second_number);
	DDX_Text(pDX, IDC_EDIT3, result);
}


BEGIN_MESSAGE_MAP(mydialog, CDialogEx)
	ON_EN_CHANGE(IDC_EDIT1, &mydialog::OnEnChangeEdit1)
	ON_EN_CHANGE(IDC_EDIT2, &mydialog::OnEnChangeEdit2)
END_MESSAGE_MAP()


// mydialog message handlers


void mydialog::OnEnChangeEdit1()
{
	// TODO:  If this is a RICHEDIT control, the control will not
	// send this notification unless you override the CDialogEx::OnInitDialog()
	// function and call CRichEditCtrl().SetEventMask()
	// with the ENM_CHANGE flag ORed into the mask.

	// TODO:  Add your control notification handler code here
}


void mydialog::OnEnChangeEdit2()
{
	// TODO:  If this is a RICHEDIT control, the control will not
	// send this notification unless you override the CDialogEx::OnInitDialog()
	// function and call CRichEditCtrl().SetEventMask()
	// with the ENM_CHANGE flag ORed into the mask.

	// TODO:  Add your control notification handler code here
}
