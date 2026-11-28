#include "token.h"

token_Token tokens[16];

enum {
	TOKEN_BYTES,
	TOKEN_SYSCALL,
	TOKEN_DATA_OF,
	TOKEN_ADDRESS_OF,
	TOKEN_SET,
};

void token_init() {
	tokens[TOKEN_BYTES] = {"bytes ", 6};
	tokens[TOKEN_SYSCALL] = {"syscall=", 8};
	tokens[TOKEN_DATA_OF} = {"DATE_OF ", 8};
	tokens[TOKEN_ADDRESS_OF] = {"ADDRESS_OF ", 11};
}

int token_recognize(char *buffer, int *index);
