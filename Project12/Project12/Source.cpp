#include<Windows.h>
#include"resource.h"
WNDCLASS W;
long _stdcall Wndproc(HWND hwnd, int msgid, WPARAM wparam, LPARAM lparam)
{
	switch (msgid)
	{
		case WM_CLOSE:
			MessageBox(hwnd, "are you sure to exit", "warning", MB_ICONWARNING| MB_OKCANCEL);
			DestroyWindow(hwnd);
			break;
		case WM_RBUTTONDOWN:
			MessageBox(hwnd, "help", "exit", 0);
			break;

	case WM_COMMAND:
	{
		switch (LOWORD(wparam))
		{
		case ID_FILE_SAVE:
			MessageBox(hwnd, "your file is saved", "save", MB_YESNO);
			break;
		case ID_EDIT_RENAME:

			MessageBox(hwnd, "your want to rename", "edit", MB_YESNO);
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
	W.hInstance = hinstance;
	W.lpfnWndProc = (WNDPROC)Wndproc;
	W.lpszClassName = "hii";
	W.lpszMenuName = (MAKEINTRESOURCE(IDR_MENU1));
	W.hbrBackground = (HBRUSH)GetStockObject(BLACK_BRUSH);

	// WNDCLASS object create
	// features

	
	
	RegisterClass(&W);// to register in OS
	// window create
	HWND hwnd = CreateWindow("hii", "india", WS_OVERLAPPEDWINDOW, 50, 100, 600, 800, 0, 0, hinstance, 0);

	// Display windows
	ShowWindow(hwnd, ncmdshow);
	// message loop
	MSG m;
	while (GetMessage(&m, hwnd, 0, 0))
	{
		DispatchMessage(&m);
	}
	return 0;


}