/* Wayland implementation of the window_io system
 *
 * Author: TheBrainInVat7
 * Date Created: 12/13/26
 * Last Edited: 12/13/26
 * License: AGPL-3.0
 */

#include <sys/mman.h>
#include <wayland-client.h>

#include <v7stddef.h>
#include <v7stdio.h>

#include "window_io.h"


struct WindowContext
{
	struct wl_display *wl_display;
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
	wc->wl_display = wl_display_connect(NULL);
	if (wc->wl_display == NULL)
	{
		printf("Failed to connect to Wayland display\n");
		return NULL;
	}
	printf("Connected to Wayland display.\n");
	return wc;
}


void window_io_deinit (WindowContext *wc)
{
	if (wc == NULL) return;

	if (wc->wl_display != NULL)
	{
		wl_display_disconnect(wc->wl_display);
		printf("Wayland display disconnected.\n");
	}
	munmap(wc, sizeof(WindowContext));
	printf("Window Context memory unallocated\n");
}
