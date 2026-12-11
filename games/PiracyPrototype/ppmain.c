/* A simple CLI prototype of a game idea about being a pirate captain
 *
 * Author: TheBrainInVat7
 * Date Created: 12/09/26
 * Last Edited: 12/10/26
 * LICENCE: AGPL 3.0
 */


#include <v7stdbool.h>
#include <v7stddef.h>
#include <v7stdio.h>
#include <v7stdlib.h>

#include "ppgame.h"


/* Clear the terminal screen. */
static void clear_screen (void) {
	// ansi control sequence to clear screen and move cursor
	// to top left
	printf("\033[2J\033[;H");
}


/* Get a single char, and throw away extra characters from input */
static char check_char (void) {
	char input = (char)getchar();
	// if input is newline, user just pressed enter.
	if (input != '\n') {
		// flush remaining characters including newline.
		while (1) {
			if (getchar() == '\n') break;
		}
	}
	return input;
}


/* Main game loop */
int main (void) {

	bool quit = false;
	char text_grid[PP_TERM_ROW_COUNT][PP_TERM_ROW_SIZE] = {{'\0'}};
	PPGameState *state = ppgame_init(text_grid);
	while (!quit) {
		clear_screen();
		for (size_t i = 0; i < PP_TERM_ROW_COUNT; i++) {
			printf("%s\n", text_grid[i]);
		}
		// TODO make this controlable by the game:
		printf("\033[8;4H");
		char input = check_char();
		quit = ppgame_update(input, state, text_grid);
	}
	clear_screen();
	puts("Thanks for playing the Piracy Prototype!");
	ppgame_deinit(state);

	return EXIT_SUCCESS;
}
