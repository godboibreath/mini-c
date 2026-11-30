#include<stdio.h>
#include<limits.h>

int main(void) {

	unsigned char u_char_0 = 65;
	unsigned char u_char_1 = 'A';
	printf("u_char_0 = %c, %d\n", u_char_0, u_char_0);
	printf("u_char_1 = %c, %d\n", u_char_1, u_char_1);

	unsigned char u_char_2 = 321;
	printf("u_char_2 = %c, %d\n", u_char_2, u_char_2);

	unsigned char u_char_4 = -65;
	printf("u_char_4 = %c, %d\n", u_char_4, u_char_4);

	unsigned char u_char_6 = 65 + ' ';
	printf("u_char_6 = %c, %d\n", u_char_6, u_char_6);

	unsigned char u_char_8 = "ABC";
	printf("u_char_8 = %c, %d\n", u_char_8, u_char_8);

	unsigned char u_char_9;
	printf("u_char_9 size = %zd, %zd\n", sizeof(int), sizeof(long));
	printf("int size [%d, %d]\n", INT_MIN, INT_MAX);
	printf("ling int size [%ld, %ld]\n", LONG_MIN, LONG_MAX);



	return 0;
}
