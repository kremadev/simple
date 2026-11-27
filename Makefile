CFLAGS=-Wall -Wextra

ksc: main.o args.o file.o
	cc $(CFLAGS) -no-pie -o $@ $^

main.o: main.c
	cc $(CFLAGS) -c -o $@ $^

args.o: args.c args.h
	cc $(CFLAGS) -c -o $@ $<
	
file.o: file.c file.h
	cc $(CFLAGS) -c -o $@ $<
