#include<Windows.h>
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
	RegisterClass(&w);
	HWND hwnd = CreateWindow("First", "Hello", WS_OVERLAPPEDWINDOW, 20,50, 500, 600, 0, 0, hinstance, 0);
	ShowWindow(hwnd, ncmdShow);
	MSG m;
	while (GetMessage(&m, 0, 0, 0))
	{
		DispatchMessage(&m);
	}
	return 0;
}
     