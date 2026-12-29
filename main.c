/*
 *
 *   ███████╗██╗ ██████╗ ███╗   ██╗ █████╗ ██╗      ██████╗
 *   ██╔════╝██║██╔════╝ ████╗  ██║██╔══██╗██║     ██╔═══██╗
 *   ███████╗██║██║  ███╗██╔██╗ ██║███████║██║     ██║   ██║
 *   ╚════██║██║██║   ██║██║╚██╗██║██╔══██║██║     ██║   ██║
 *   ███████║██║╚██████╔╝██║ ╚████║██║  ██║███████╗╚██████╔╝
 *   ╚══════╝╚═╝ ╚═════╝ ╚═╝  ╚═══╝╚═╝  ╚═╝╚══════╝ ╚═════╝
 *
 *   ▁▂▃▅▇▅▃▂▁▂▃▅▇▅▃▂▁▂▃▅▇▅▃▂▁▂▃▅▇▅▃▂▁▂▃▅▇▅▃▂▁▂▃▅▇▅▃▂▁▂▃▅▇▅▁
 *
 *   ▸ main.c
 *   ▸ 30/12/2026 00:26
 *   ▸ https://signalo.me
 *
 */

#include <windows.h>
#include <stdio.h>

int main()
{
	WNDCLASSA wc 		= {0};
	wc.lpfnWndProc 		= DefWindowProcA;
	wc.hInstance 		= GetModuleHandleA(NULL);
	wc.lpszClassName 	= "SandWindow";
	RegisterClassA(&wc);

	HWND windowBasic = CreateWindowExA(
		0, 							// window style 
		"SandWindow", 				// window class name
		NULL, 						// windows title
		0,							// window style again (idk why but oklm)
		0, 0, 800, 600,				// x y widthg height
		NULL,						// window parent
		NULL,						// menu
		GetModuleHandleA(NULL),		// my program
		NULL						// data perso
	);
	if (windowBasic == NULL)
		return 0;
	printf("All is good bb");

	ShowWindow(windowBasic,	SW_SHOW);
	MSG msg;
	while (GetMessageA(&msg, NULL, 0, 0) > 0)
	{
		printf("message : %u\n", msg.message); // debug printf
		DispatchMessageA(&msg);
	}
	return 1;
}