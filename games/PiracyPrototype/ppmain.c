/* A simple CLI prototype of a game idea about being a pirate captain
 *
 * Author: TheBrainInVat7
 * Date Created: 12/09/26
 * Last Edited: 12/10/26
 * LICENCE: AGPL 3.0
 */


#include <v7stdio.h>
#include <v7stdlib.h>


#ifdef _WIN32
static const char *CLEAR_TERMINAL = "cls";
#else
static const char *CLEAR_TERMINAL = "clear";
#endif

static void process_input (char input) {
	if (input == 'h') {
		puts("---HELP---");
		puts("Enter 'q' to quit.\n");
	}
	else if (input != '\n') {
		printf("You entered '%c'.\n\n", input);
	}
}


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


int main (void) {

	char input = '\n';
	while (input != 'q') {
		system(CLEAR_TERMINAL);
		puts("~~~~~ Piracy Prototype ~~~~~");
		puts("Enter 'h' to view help.\n");
		process_input(input);
		input = check_char();
	}

	puts("\n");

	return EXIT_SUCCESS;
}
