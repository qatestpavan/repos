#include<Windows.h>
#include "resource.h"
WNDCLASS w;
long _stdcall wndProc(HWND hwnd, int msgid, WPARAM wparam, LPARAM lpram)
{
	switch (msgid)
	{
	case WM_CLOSE:
		DestroyWindow(hwnd);
		break;
	case WM_DESTROY:
		PostQuitMessage(0);
		break;
	case WM_COMMAND:
		switch (LOWORD(wparam))
		{
		case ID_FILE_SAVE:
			MessageBox(hwnd, "save click", "save", MB_OKCANCEL);
			break;
		case ID_FILE_EXIT:
			MessageBox(hwnd, "exit click", "exit", MB_ICONWARNING|MB_YESNO);
			break;
		case ID_VIEW_BUILD:
			MessageBox(hwnd, "build click", "build", MB_ICONASTERISK|MB_YESNO);
			break;
		}
		

	default:
		return DefWindowProc(hwnd, msgid, wparam, lpram);



	}
	return 0l;
}
int _stdcall WinMain(HINSTANCE hinstance, HINSTANCE hprevinstance, LPSTR lpCmdline, int ncmdShow)
{
	w.hInstance = hinstance;
	w.lpszClassName = "First";
	w.hbrBackground = (HBRUSH)GetStockObject(BLACK_BRUSH);
	w.lpfnWndProc = (WNDPROC)wndProc;
	w.lpszMenuName = MAKEINTRESOURCE(IDR_MENU1);
	w.hIcon = LoadIcon(hinstance, IDI_QUESTION);
	w.hCursor = LoadCursor(hinstance, IDC_ARROW); 
	RegisterClass(&w);
	HWND hwnd = CreateWindow("First", "Hello", WS_OVERLAPPEDWINDOW, 200, 50, 700, 800, 0, 0, hinstance, 0);
	ShowWindow(hwnd, ncmdShow);
	MSG m;
	while (GetMessage(&m, 0, 0, 0))
	{
		DispatchMessage(&m);
	}
	return 0;
}
