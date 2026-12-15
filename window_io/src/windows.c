/* Windows implementation of the window_io system
 *
 * Author: TheBrainInVat7
 * Date Created: 12/15/26
 * Last Edited: 12/15/26
 * License: AGPL-3.0
 */


// Sets minimu supported version to windows 10. Copied from windows
// example in documentation.
// TODO look at reworking this to support older versions and making
// sure to use code consistent with setting here.
#define WINVER 0x0A00
#define _WIN32_WINNT 0x0A00
#include <windows.h>

#include <v7stddef.h>
#include <v7stdio.h>
#include <v7stdlib.h>  //TODO maybe use native allocation not malloc

#include "window_io.h"


/* Windows Boilerplate */
static LRESULT CALLBACK WindowProc(HWND hwnd,
				UINT uMsg,
				WPARAM wParam,
				LPARAM lParam)
{
	return DefWindowProc(hwnd, uMsg, wParam, lParam);
}


/* Window I/O API */
struct WindowContext
{
	HWND hwnd;
};


WindowContext *window_io_init (void)
{
	WindowContext *wc = (WindowContext *)malloc(sizeof(WindowContext));
	if (wc == NULL)
	{
		printf("Could not allocate window context memory.\n");
		return NULL;
	}
	printf("Allocated window context.\n");

	/* Create Windows Window */
	HINSTANCE hInstance = GetModuleHandle(NULL);
	const char *class_name = "Vat7 Window";
	WNDCLASS wndclass = {0};
	wndclass.lpfnWndProc = WindowProc;
	wndclass.hInstance = hInstance;
	wndclass.lpszClassName = class_name;
	ATOM register_status = RegisterClassA(&wndclass);
	//TODO error checking
	if (register_status == NULL)
	{
		printf("Failed to register window class.\n");
		return NULL;
	}

	//TODO put these somewhere useful
	int width = 960;
	int height = 540;


	wc->hwnd = CreateWindowEx(0,
			class_name,
			"",
			WS_POPUP,
			GetSystemMetrics(SM_CXSCREEN) / 2 - width / 2,
			GetSystemMetrics(SM_CYSCREEN) / 2 - height /2,
			width,
			height,
			NULL,
			NULL,
			hInstance,
			NULL);


	if (wc->hwnd == NULL)
	{
		printf("Failed to create window.\n");
		return NULL;
	}
	printf("Created window.\n");
	ShowWindow(wc->hwnd, SW_SHOW);

	return wc;
}


void window_io_deinit (WindowContext *wc)
{
	if (wc == NULL) return;

	//TODO destroy window resources

	free(wc);
	printf("Window Context memory unallocated\n");
}
