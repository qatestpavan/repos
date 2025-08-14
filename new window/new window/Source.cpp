#include<windows.h>
#include "resource.h"
WNDCLASS k;
long _stdcall wndproc(HWND hwnd, int msgid, WPARAM wparam, LPARAM lparam)
{
	switch (msgid)
	{
	case WM_COMMAND:
		switch (LOWORD(wparam))
		{
		case ID_FILE_SAVE:
			MessageBox(hwnd, "File is ready to save", "save", 0);
			break;
		case  ID_VIEW_RENAME:
			MessageBox(hwnd, "To rename your file", "edit", 0);
			break;
		case ID_FILE_EXIT:
			PostQuitMessage(0);
		}
	break;

	}

	return 0l;
}
int  _stdcall WinMain(HINSTANCE hInstance, HINSTANCE hprevInstance, LPSTR lpCmdLine, int ncmdShow)
{
	k.hInstance = hInstance;
	k.lpszClassName = "hii";
	k.lpfnWndProc = (WNDPROC)wndproc;
	k.hbrBackground = (HBRUSH)GetStockObject(BACKGROUND_GREEN);
	k.lpszMenuName = MAKEINTRESOURCE(IDR_MENU1);
	RegisterClass(&k);
HWND hwnd = CreateWindow("hii", "notes", WS_OVERLAPPEDWINDOW, 100, 200, 600, 500, 0, 0, hInstance, 0);
ShowWindow(hwnd, ncmdShow);
MSG m;
while (GetMessage(&m, hwnd, 0, 0))
{
	DispatchMessage(&m);
}
return 0;
}