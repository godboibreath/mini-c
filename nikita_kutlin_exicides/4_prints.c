#include <stdio.h>

void print_block_separator(char flag) {
	if(flag) {
		printf("\n");
	}

	printf("------\n");
}

int main(void) {
	// ex.#34
	printf("Bart Simpson");
	print_block_separator(1);
	// ex.#35
	float x1_35 = 1234.56789;
	float x2_35 = 987654.321;
	printf("x1_35 = %7.6f\tx2_35 = %5.6f", x1_35, x2_35);
	print_block_separator(1);
	return 0;
}
