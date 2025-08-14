#include<Windows.h>
#include "resource.h"
WNDCLASS w;
long _stdcall wndproc(HWND hwnd, int msgid, WPARAM wparam, LPARAM lparam)
{
	switch (msgid)
	{
	case WM_CLOSE:
		MessageBox(hwnd,"do you want to delete window","hello",0);
		DestroyWindow(hwnd);
		break;
	default:
		return DefWindowProc(hwnd, msgid, wparam, lparam);
	}
	return 0l;
}
int _stdcall WinMain(HINSTANCE hinstance, HINSTANCE hprevinstance, LPSTR lpcmdline, INT ncmdshow)
{
	w.hInstance = hinstance;
	w.lpszClassName = "test";
	w.lpfnWndProc = (WNDPROC)wndproc;
	w.hbrBackground = (HBRUSH)GetStockObject(BLACK_BRUSH);
	w.lpszMenuName = MAKEINTRESOURCE(IDR_MENU1);


	RegisterClass(&w);//
	HWND hwnd = CreateWindow("test", "hello",WS_OVERLAPPEDWINDOW, 300, 500, 500, 400, 0, 0, hinstance, 0);
	
	ShowWindow(hwnd, ncmdshow);
	MSG m;
	while (GetMessage(&m, hwnd, 0, 0)>0)
	{
		DispatchMessage(&m);
	}
	return 0;
}