all:
		gcc -nostdlib -fno-stack-protector main.c && ./a.out
