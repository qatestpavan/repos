#include<Windows.h>
#include "resource.h"
long _stdcall wndproc(HWND hwnd, int msgid, WPARAM wparam, LPARAM lparam)
{
	switch (msgid)
	{
	case WM_CLOSE:
		MessageBoxEx(hwnd, "are you sure to close", "close", MB_YESNO | MB_ICONWARNING, 0);
		DestroyWindow(hwnd);
		break;
	case WM_COMMAND:
		switch (LOWORD(wparam))
		{
		case ID_FILE_SAVE:
			MessageBoxEx(hwnd, "hiii", "hello", MB_YESNOCANCEL, 0);
			break;

		
		case ID_FILE_NEW:
			MessageBoxEx(hwnd, "new file", "file", MB_HELP, 0);
			break;
		}
		break;
	default:
		return DefWindowProc(hwnd, msgid, wparam, lparam);



		}
	return 0l;
	}
int _stdcall WinMain(HINSTANCE hinstance, HINSTANCE hprevinstance, LPSTR lpcmdline, int ncmdShow)
{
	WNDCLASSEX w;
	w.lpfnWndProc = (WNDPROC)wndproc;
	w.hIcon = LoadIcon(hinstance, MAKEINTRESOURCE(IDI_ICON1));
	w.hbrBackground = (HBRUSH)GetStockObject(BLACK_BRUSH);
	w.hCursor = LoadCursor(hinstance, IDC_CROSS);
	w.lpszClassName = "Practise";
	w.cbClsExtra = 0;
	w.hInstance = hinstance;
	w.cbWndExtra = 0;
	w.lpszMenuName = MAKEINTRESOURCE(IDR_MENU1);
	w.cbSize = sizeof(WNDCLASSEX);
	w.hIconSm = LoadIcon(hinstance, MAKEINTRESOURCE(IDI_ICON1));
	w.style = 0;
	RegisterClassEx(&w);

	HWND hwnd = CreateWindowEx(0,"practise", "akki", WS_OVERLAPPEDWINDOW, 50, 70, 300, 200, 0, 0, hinstance, 0);
	ShowWindow(hwnd, ncmdShow);
	MSG L;
	while (GetMessage(&L, hwnd, 0, 0))
	{
		DispatchMessage(&L);
	}
	return 0;
}