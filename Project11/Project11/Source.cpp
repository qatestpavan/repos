#include<windows.h>
WNDCLASS w;
long _stdcall wndproc(HWND hwnd, int msgid, WPARAM wparam, LPARAM lparam)
{
	switch (msgid)
	{
	case WM_CLOSE:
		DestroyWindow(hwnd);
		break;
	case WM_DESTROY:
		PostQuitMessage(0);
		break;
	default:
		return DefWindowProc(hwnd, msgid, wparam, lparam);

	}
	return 0l;
}
int _stdcall WinMain(HINSTANCE hinstance, HINSTANCE hprevinstance, LPSTR lpcmdline, int ncmdshow)
{
	w.hInstance = hinstance;
	w.lpszClassName = "First";
	w.lpfnWndProc = (WNDPROC)wndproc;
	w.hbrBackground = (HBRUSH)GetStockObject(BLACK_BRUSH);
	// Register class in the os
	RegisterClass(&w);
	// crreate window
	HWND hwnd = CreateWindow("First", "Hello", WS_OVERLAPPED, 200, 200, 500, 600, 0, 0, hinstance, 0);
	 //display the window
	ShowWindow(hwnd, ncmdshow);
	MSG msg;
	while (GetMessage(&msg,0,0,0))
	{
		DispatchMessage(&msg);
	}
	return 0;
}