/* Windows implementation of the window_io system
 *
 * Author: TheBrainInVat7
 * Date Created: 12/15/26
 * Last Edited: 12/18/26
 * License: AGPL-3.0
 */


#include <windows.h>

#include <v7stddef.h>
#include <v7stdlib.h>  //TODO maybe use native allocation not malloc

#include "window_io.h"
#include "v7logging.h"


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
		V7_LOG_INFO("%s",
			"Could not allocate window context memory.\n");
		return NULL;
	}
	V7_LOG_INFO("%s", "Allocated window context.\n");

	/* Create Windows Window */
	HINSTANCE hInstance = GetModuleHandle(NULL);
	const char *class_name = "Vat7 Window";
	WNDCLASS wndclass = {0};
	wndclass.lpfnWndProc = WindowProc;
	wndclass.hInstance = hInstance;
	wndclass.lpszClassName = class_name;
	ATOM register_status = RegisterClassA(&wndclass);
	//TODO error checking
	if (register_status == 0)
	{
		V7_LOG_INFO("%s", "Failed to register window class.\n");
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
		V7_LOG_INFO("%s", "Failed to create window.\n");
		return NULL;
	}
	V7_LOG_INFO("%s", "Created window.\n");
	ShowWindow(wc->hwnd, SW_SHOW);

	return wc;
}


void window_io_deinit (WindowContext *wc)
{
	if (wc == NULL) return;

	//TODO destroy window resources

	free(wc);
	V7_LOG_INFO("%s", "Window Context memory unallocated\n");
}
