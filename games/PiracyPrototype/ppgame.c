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


/******************************************************************************
 * GAME FUNCTIONS
 *****************************************************************************/
static void build_ui_base (char text_grid[PP_TERM_ROW_COUNT][PP_TERM_ROW_SIZE])
{
	for (size_t i = 0; i < PP_TERM_ROW_SIZE - 1; i++)
	{
		text_grid[0][i] = '#';
		text_grid[PP_TERM_ROW_COUNT - 1][i] = '#';
	}
	text_grid[0][PP_TERM_ROW_SIZE - 1] = '\0';
	text_grid[PP_TERM_ROW_COUNT - 1][PP_TERM_ROW_SIZE - 1] = '\0';

	for (size_t i = 1; i < PP_TERM_ROW_COUNT - 1; i++)
	{
		text_grid[i][0] = '#';
		for (size_t j = 1; j < PP_TERM_ROW_SIZE - 2; j++)
		{
			text_grid[i][j] = ' ';
		}
		text_grid[i][PP_TERM_ROW_SIZE - 2] = '#';
		text_grid[i][PP_TERM_ROW_SIZE - 1] = '\0';
	}

	const char *label = "Day: ";
	for (size_t i = 0; label[i] != '\0'; i++)
	{
		text_grid[1][2 + i] = label[i];
	}
}


/******************************************************************************
 * FUNCTIONS CALLED BY MAIN LOOP
 *****************************************************************************/
struct PPGameState
{
	int day;
};


/* Initialize the Piracy Prototype game state */
PPGameState *ppgame_init (char text_grid[PP_TERM_ROW_COUNT][PP_TERM_ROW_SIZE])
{
	PPGameState *state = (PPGameState *)malloc(sizeof(PPGameState));
	state->day = 1;

	build_ui_base (text_grid);

	return state;
}


/* Deinitialize the Piracy Prototype game state */
void ppgame_deinit (PPGameState *state)
{
	free(state);
}


/* Update the Piracy Prototype game state and return a boolean
 * signaling whether the main loop should quit (true to quit). */
bool ppgame_update (char input, PPGameState *state,
		char text_grid[PP_TERM_ROW_COUNT][PP_TERM_ROW_SIZE])
{
	/* Process Input */
	bool quit = false;
	if (input == 'q') quit = true;

	/* Update State */
	state->day++;

	/* Build View Model */
	char day_buf[6];
	sprintf(day_buf, "%05d", state->day);
	for (size_t i = 0; i < 5; i++)
	{
		text_grid[1][7 + i] = day_buf[i];
	}


	/* Communicate with Main Loop */
	return quit;
}
