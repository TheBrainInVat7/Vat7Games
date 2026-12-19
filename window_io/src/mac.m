/* Mac OS implementation of the window_io system
 *
 * It's clear this one is going to be a royal pain, so it'll be a while
 * before I get to this one in earnest.
 *
 * Author: TheBrainInVat7
 * Date Created: 12/18/26
 * Last Edited: 12/18/26
 * License: AGPL-3.0
 */

#include <Cocoa/Cocoa.h>
#include <sys/mman.h>

#include <v7stddef.h>

#include "window_io.h"
#include "v7logging.h"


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
		V7_LOG_INFO("%s",
			"Could not allocate window context memory.\n");
		return NULL;
	}
	V7_LOG_INFO("%s", "Allocated window context.\n");

	return wc;
}


void window_io_deinit (WindowContext *wc)
{
	if (wc == NULL) return;

	munmap(wc, sizeof(WindowContext));
	V7_LOG_INFO("%s", "Window Context memory unallocated\n");
}
