/* Definitions of the init and update functions for Piracy Prototype
 * called by the main loop.
 *
 * Author: TheBrainInVat7
 * Date Created: 12/10/26
 * Last Edited: 12/10/26
 * LICENCE: AGPL 3.0
 */


#include <v7stdbool.h>
#include <v7stdio.h>
#include <v7stdlib.h>

#include "ppgame.h"


static const char *CMD_PROMPT = "$: ";


struct PPGameState {
	int day;
};


/* Initialize the Piracy Prototype game state */
PPGameState *ppgame_init (char text_grid[PP_TERM_ROW_COUNT][PP_TERM_ROW_SIZE]) {
	PPGameState *state = (PPGameState *)malloc(sizeof(PPGameState));
	state->day = 1;

	snprintf(text_grid[0], PP_TERM_ROW_SIZE, "Piracy Prototype");
	snprintf(text_grid[3], PP_TERM_ROW_SIZE, "Day: %d", state->day);
	snprintf(text_grid[7], PP_TERM_ROW_SIZE, "%s", CMD_PROMPT);

	return state;
}


/* Deinitialize the Piracy Prototype game state */
void ppgame_deinit (PPGameState *state) {
	free(state);
}


/* Update the Piracy Prototype game state and return a boolean
 * signaling whether the main loop should quit (true to quit). */
bool ppgame_update (char input, PPGameState *state,
		char text_grid[PP_TERM_ROW_COUNT][PP_TERM_ROW_SIZE]) {
	bool quit = false;
	if (input == 'q') quit = true;
	state->day++;
	snprintf(text_grid[0], PP_TERM_ROW_SIZE, "Piracy Prototype");
	snprintf(text_grid[3], PP_TERM_ROW_SIZE, "Day: %d", state->day);
	snprintf(text_grid[5], PP_TERM_ROW_SIZE, "You entered '%c'", input);
	snprintf(text_grid[7], PP_TERM_ROW_SIZE, "%s", CMD_PROMPT);

	return quit;
}
