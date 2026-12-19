/* A simple manual test of user I/O
 *
 * Author: TheBrainInVat7
 * Date Created: 12/09/26
 * Last Edited: 12/18/26
 * License: AGPL-3.0
 */


#include <v7stdio.h>
#include <v7stdlib.h>

#include "window_io.h"
#include "v7logging.h"


int main (void) {
	WindowContext *wc = window_io_init();
	if (wc == NULL)
	{
		V7_LOG_INFO("%s", "Failed to initialize window context.\n");
		return EXIT_FAILURE;
	}
	getchar();
	window_io_deinit(wc);

	return EXIT_SUCCESS;
}
