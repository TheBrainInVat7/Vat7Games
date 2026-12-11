/* A simple CLI prototype of a game idea about being a pirate captain
 *
 * Author: TheBrainInVat7
 * Date Created: 12/09/26
 * Last Edited: 12/10/26
 * LICENCE: AGPL 3.0
 */


#include <v7stdio.h>
#include <v7stdlib.h>


/* Clear the terminal screen. */
static void clear_screen (void) {
	// ansi control sequence to clear screen and move cursor
	// to top left
	printf("\033[2J\033[;H");
}


/* Act on a given char input value from the player. */
static void process_input (char input) {
	if (input == 'h') {
		puts("---HELP---");
		puts("Enter 'q' to quit.\n");
	}
	else if (input != '\n') {
		printf("You entered '%c'.\n\n", input);
	}
}


/* Get a single char, and throw away extra characters from input */
static char check_char (void) {
	printf("%s", "$: ");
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

	char input = '\n';
	while (input != 'q') {
		clear_screen();
		puts("~~~~~ Piracy Prototype ~~~~~");
		puts("Enter 'h' to view help.\n");
		process_input(input);
		input = check_char();
	}
	clear_screen();
	puts("Thanks for playing the Piracy Prototype!");

	return EXIT_SUCCESS;
}
