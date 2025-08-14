#include<Windows.h>
#include"resource.h"
BOOL _stdcall dlgproc(HWND hwnd, int msgid, WPARAM wparam, LPARAM lparam)
{
	switch (msgid)
	{
	case WM_COMMAND:
		switch (LOWORD(wparam))
		{
		case IDOK:
			MessageBox(hwnd, "prtint clicked", "print", 0);
				EndDialog(hwnd, IDOK);
				break;
		case IDCANCEL:
			MessageBox(hwnd, "cancel clicked", "cancel", 0);
			EndDialog(hwnd, IDCANCEL);
			break;
		}
		break;
	default:
		return false;

	}
	return true;
}
long _stdcall wndproc(HWND hwnd, int msgid, WPARAM wparam, LPARAM lparam)
{
	switch (msgid)
	{
	case WM_CLOSE:
	           MessageBox(hwnd, "close the window", "close", MB_YESNO);
			   PostQuitMessage(0);
		      break;
	case WM_COMMAND:
	{
		switch (LOWORD(wparam))
		{
		case ID_FILE_EXIT:
		{
			int res = DialogBox(GetModuleHandle(NULL), MAKEINTRESOURCE(IDD_DIALOG1), hwnd, (DLGPROC)dlgproc);
			if (res == IDOK)
			{
				MessageBox(hwnd, "print clicked", "save", 0);

			}
			/*else
			{
				MessageBox(hwnd, "cancel clicked", "save", 0);
			}*/
			break;
		}


		case ID_SAVE_UNDO :
			int res = DialogBox(GetModuleHandle(NULL), MAKEINTRESOURCE(IDD_DIALOG2), hwnd, (DLGPROC)dlgproc);

			MessageBox(hwnd, "save clicked", "save", 0);
			break;
		}
		break;
	}
	default:
		return DefWindowProc(hwnd, msgid, wparam, lparam);


	}
	return 0l;
}
int _stdcall WinMain(HINSTANCE hinstance, HINSTANCE hprevinstance, LPSTR lpcmdline, int ncmdshow)
{
	WNDCLASSEX w;
	w.hInstance = hinstance;
	w.cbSize = sizeof(WNDCLASSEX);
	w.cbWndExtra = 0;
	w.lpszClassName = "kishore";
	w.cbClsExtra = 0;
	w.hbrBackground = (HBRUSH)GetStockObject(WHITE_BRUSH);
	w.hCursor = LoadCursor(hinstance, IDC_ARROW);
	w.hIcon = LoadIcon(hinstance, IDI_APPLICATION);
	w.hIconSm = LoadIcon(hinstance, IDI_APPLICATION);
	w.lpfnWndProc = (WNDPROC)wndproc;
	w.style = 0;
	w.lpszMenuName = MAKEINTRESOURCE(IDR_MENU1);
	RegisterClassEx(&w);
	HWND hwnd = CreateWindowEx(0, "kishore", "hello", WS_OVERLAPPEDWINDOW, 50, 80, 400, 500, 0, 0, hinstance, 0);
	ShowWindow(hwnd, ncmdshow);
	MSG m;
	while (GetMessage(&m, hwnd, 0, 0))
	{
		DispatchMessage(&m);
	}
	return 0;
}