#ifndef FILE_H
#define FILE_H

#include <stdio.h>
#include <stdlib.h>

typedef struct {
	char *content;
	long long length;
} file_File;

file_File file_read_file(const char *file_path);

#endif
