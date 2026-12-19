/* Windows terminal implementation of the window_io system
 *
 * Author: TheBrainInVat7
 * Date Created: 12/18/26
 * Last Edited: 12/18/26
 * License: AGPL-3.0
 */


#include <conio.h>

#include <v7stdlib.h>  // for malloc, maybe replace with windows.h allocations
#include <v7stddef.h>

#include "window_io.h"
#include "v7logging.h"


// TODO work on what goes in here
struct WindowContext
{
	int rows;
	int columns;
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

	//TODO remove this once WindowContext takes shape
	wc->rows = 24;
	wc->columns = 80;

	return wc;
}


void window_io_deinit (WindowContext *wc)
{
	if (wc == NULL) return;

	free(wc);
	V7_LOG_INFO("%s", "Window Context memory unallocated\n");
}
