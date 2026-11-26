#include "args.h"

enum {
	ARGS_HELP,
	ARGS_INPUT_FILE,
	ARGS_OUTPUT_FILE,
};

int main(int argc, char **argv) {
	if (argc < 2) {
		printf("Not enough arguments. Try --help.\n");
		return 1;
	}
	char **args[32];
	args_add_argument("-h", "--help", args[ARGS_HELP], 0);
	args_add_argument("-i", "--input-file", args[ARGS_INPUT_FILE], 1);
	args_add_argument("-o", "--output-file", args[ARGS_OUTPUT_FILE], 1);
	args_check_arguments();
	return 0;
}
