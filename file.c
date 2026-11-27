#include "file.h"

file_File file_read_file(const char *file_path) {
	file_File file_struct;
	FILE file = fopen(file_path, "r");
	fseek(file, 0, SEEK_END);
	file_struct.length = ftell(file);
	rewind(file);
	file_struct.content = malloc(file_struct); 
	fread(file_struct.content, 1, file_struct.length, file);
	fclose(file);
	file_struct.content[file_struct.length] = '\0';
	return file;
}
