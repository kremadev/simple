CFLAGS=-Wall -Wextra


ksc: main.o args.o
	@printf 'linking object files... ' ; gcc $(CFLAGS) -c -o $@ $^ &> /dev/null && printf 'done\n' || printf 'failed\n'

main.o: main.c
	@printf 'compiling %s... ' $@ ; gcc $(CFLAGS) -c -o $@ $^ &> /dev/null && printf 'done\n' || printf 'failed\n'

args.o: args.c args.h
	@printf 'compiling %s... ' $@ ; gcc $(CFLAGS) -c -o $@ $< &> /dev/null && printf 'done\n' || printf 'failed\n'
