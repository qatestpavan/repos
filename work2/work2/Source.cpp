#include<afxwin.h>
#include"resource.h"
class work2 : public CDialog
{
public:
	CEdit color;
	CListBox cl1;
	CComboBox cb1;
	work2(int id) : CDialog(id)
	{

	}
	void DoDataExchange(CDataExchange* pDX)
	{
		CDialog::DoDataExchange(pDX);
		DDX_Control(pDX, IDC_EDIT1,color);
		DDX_Control(pDX, IDC_LIST1,cl1);
		DDX_Control(pDX, IDC_COMBO1,cb1);
 }
	afx_msg void onAdd()
	{
		CString value;
		UpdateData(true);
		color.GetWindowText(value);
		cl1.AddString(value);

		cb1.AddString(value);
		UpdateData(FALSE);


	}
	DECLARE_MESSAGE_MAP()


};
BEGIN_MESSAGE_MAP(work2,CDialog)
	ON_BN_CLICKED(IDC_BUTTON1,onAdd)
	END_MESSAGE_MAP()
class work :public CWinApp
{
public:
	BOOL InitInstance()
	{
		work2 d1(IDD_DIALOG1);
		m_pMainWnd = &d1;
		d1.DoModal();
		return TRUE;
	}
};
work obj;