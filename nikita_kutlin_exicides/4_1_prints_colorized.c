#include <stdio.h>
#include <limits.h>

int main(void) {
	setbuf(stdout, NULL);

	printf("\033[31mHello world\033[0m\n");

	for(long int i = 0; i < INT_MAX; i++)
		;

	printf("\033[1A\r\033[32mNew Hello world\033[0m\n");
	return 0;
}
