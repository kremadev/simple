#include "args.h"
#include "file.h"

enum {
	ARGS_HELP,
	ARGS_INPUT,
	ARGS_OUTPUT,
};

int main(int argc, char **argv) {
	if (argc < 2) {
		printf("Not enough arguments given. Try --help\n");
		return 1;
	}
	char *args[32] = {0};
	args_add_argument("-h", "--help", &args[ARGS_HELP], 0);
	args_add_argument("-i", "--input-file", &args[ARGS_INPUT], 1);
	args_add_argument("-o", "--output-file", &args[ARGS_OUTPUT], 2);
	args_check_arguments(argc, argv);
	if (args[ARGS_HELP]) {
		printf("usage: %s -i SRC -o OUT\n", argv[0]);
		return 0;
	}
	if (!args[ARGS_INPUT]) {
		printf("No source file provided. Try --help\n");
		return 2;
	}
	file_File source = file_read_file(args[ARGS_INPUT]);

	free(source.content);
	return 0;
}
