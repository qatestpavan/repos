#pragma once


// mydialoh dialog

class mydialoh : public CDialogEx
{
	DECLARE_DYNAMIC(mydialoh)

public:
	mydialoh(CWnd* pParent = nullptr);   // standard constructor
	virtual ~mydialoh();

// Dialog Data
#ifdef AFX_DESIGN_TIME
	enum { IDD = IDD_DIALOG1 };
#endif

protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support

	DECLARE_MESSAGE_MAP()
};
