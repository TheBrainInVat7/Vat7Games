/* Definitions of the init and update functions for Piracy Prototype
 * called by the main loop.
 *
 * Author: TheBrainInVat7
 * Date Created: 12/10/26
 * Last Edited: 12/18/26
 * LICENCE: AGPL 3.0
 */


#include <v7stdbool.h>
#include <v7stdio.h>
#include <v7stdlib.h>

#include "ppgame.h"


struct PPGameState
{
	int day;
};


/* Initialize the Piracy Prototype game state */
PPGameState *ppgame_init (void)
{
	PPGameState *state = (PPGameState *)malloc(sizeof(PPGameState));
	state->day = 1;

	return state;
}


/* Deinitialize the Piracy Prototype game state */
void ppgame_deinit (PPGameState *state)
{
	free(state);
}


/* Update the Piracy Prototype game state and return a boolean
 * signaling whether the main loop should quit (true to quit). */
bool ppgame_update (char *input, PPGameState *state)
{
	bool quit = false;
	if (input[0] == 'q') quit = true;

	state->day++;

	return quit;
}


/* Print to the console as appropriate for the current game state */
void ppgame_display (PPGameState *state)
{
	printf("\nPiracy Prototype!\n");
	printf("Day: %d\n\n", state->day);
	printf("Enter Command: $ ");
}
