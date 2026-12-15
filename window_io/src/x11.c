/* X11 implementation of the window_io system
 *
 * Author: TheBrainInVat7
 * Date Created: 12/15/26
 * Last Edited: 12/15/26
 * License: AGPL-3.0
 */


#include <sys/mman.h>
#include <xcb/xcb.h>

#include <v7stddef.h>
#include <v7stdio.h>

#include "window_io.h"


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
		printf("Could not allocate window context memory.\n");
		return NULL;
	}
	printf("Allocated window context.\n");
	wc->xcb_connection = xcb_connect(NULL, NULL);
	if (wc->xcb_connection == NULL)
	{
		printf("Failed to connect to X server.\n");
		return NULL;
	}
	printf("Connected to X server.\n");
	return wc;
}


void window_io_deinit (WindowContext *wc)
{
	if (wc == NULL) return;

	if (wc->xcb_connection != NULL)
	{
		xcb_disconnect(wc->xcb_connection);
		printf("X server disconnected.\n");
	}
	munmap(wc, sizeof(WindowContext));
	printf("Window Context memory unallocated\n");
}
