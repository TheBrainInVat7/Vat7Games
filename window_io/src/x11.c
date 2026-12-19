/* X11 implementation of the window_io system
 *
 * Author: TheBrainInVat7
 * Date Created: 12/15/26
 * Last Edited: 12/18/26
 * License: AGPL-3.0
 */


#include <sys/mman.h>
#include <xcb/xcb.h>

#include <v7stddef.h>

#include "window_io.h"
#include "v7logging.h"


struct WindowContext
{
	xcb_connection_t *xcb_connection;
};


WindowContext *window_io_init (void)
{
	WindowContext *wc = mmap(NULL, sizeof(WindowContext),
			PROT_READ | PROT_WRITE, MAP_ANONYMOUS | MAP_PRIVATE,
			-1, 0);
	if (wc == MAP_FAILED)
	{
		V7_LOG_INFO("%s",
			"Could not allocate window context memory.\n");
		return NULL;
	}
	V7_LOG_INFO("%s", "Allocated window context.\n");
	wc->xcb_connection = xcb_connect(NULL, NULL);
	if (wc->xcb_connection == NULL)
	{
		V7_LOG_INFO("%s", "Failed to connect to X server.\n");
		return NULL;
	}
	V7_LOG_INFO("%s", "Connected to X server.\n");
	return wc;
}


void window_io_deinit (WindowContext *wc)
{
	if (wc == NULL) return;

	if (wc->xcb_connection != NULL)
	{
		xcb_disconnect(wc->xcb_connection);
		V7_LOG_INFO("%s", "X server disconnected.\n");
	}
	munmap(wc, sizeof(WindowContext));
	V7_LOG_INFO("%s", "Window Context memory unallocated\n");
}
