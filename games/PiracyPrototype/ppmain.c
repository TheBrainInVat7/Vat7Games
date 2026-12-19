/* A simple CLI prototype of a game idea about being a pirate captain
 *
 * Author: TheBrainInVat7
 * Date Created: 12/09/26
 * Last Edited: 12/18/26
 * LICENCE: AGPL 3.0
 */


#include <v7stdbool.h>
//#include <v7stddef.h>
#include <v7stdio.h>
#include <v7stdlib.h>

#include "ppgame.h"


#define INPUT_BUF_SIZE 64


/* Main game loop */
int main (void) {

	bool quit = false;
	PPGameState *state = ppgame_init();
	while (!quit) {
		ppgame_display(state);
		char player_input[INPUT_BUF_SIZE];
		fgets(player_input, INPUT_BUF_SIZE, stdin);
		quit = ppgame_update(player_input, state);
	}
	ppgame_deinit(state);

	return EXIT_SUCCESS;
}
