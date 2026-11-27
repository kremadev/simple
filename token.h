#ifndef TOKEN_H
#define TOKEN_H

typedef struct {
	char *keyword;
	int length;
} token_Token;

void token_init();
int token_recognize(char *buffer, int *index);

#endif
