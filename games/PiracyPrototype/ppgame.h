/* Declarations of the init and update functions for Piracy Prototype
 * called by the main loop.
 *
 * Author: TheBrainInVat7
 * Date Created: 12/10/26
 * Last Edited: 12/10/26
 * LICENCE: AGPL 3.0
 */


#ifndef V7_PPGAME_H
#define V7_PPGAME_H


#include <v7stdbool.h>


/* 81 for 80 columns and a null terminator */
#define PP_TERM_ROW_SIZE 81
#define PP_TERM_ROW_COUNT 24
typedef struct PPGameState PPGameState;


/* Initialize the Piracy Prototype game state */
PPGameState *ppgame_init (char text_grid[PP_TERM_ROW_COUNT][PP_TERM_ROW_SIZE]);

/* Deinitialize the Piracy Prototype game state */
void ppgame_deinit (PPGameState *state);

/* Update the Piracy Prototype game state and return a boolean
 * signaling whether the main loop should quit (true to quit). */
bool ppgame_update (char input, PPGameState *state,
		char text_grid[PP_TERM_ROW_COUNT][PP_TERM_ROW_SIZE]);


#endif  // header guard: #ifndef V7_PPGAME_H
