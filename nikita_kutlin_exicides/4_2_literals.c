#include <stdio.h>

int main(void) {
	char A = 65;

	int I = 65;
	long LI = 66L;
	long long LLI = 67LL;

	unsigned int UI = 68U;
	unsigned long int ULI = 69UL;
	unsigned long long int ULLI = 70ULL;

	float F = 71.1f;
	double D = 71.1;
	long double LD = 71.1L;

	printf("Decimal\n");
	printf("%b\t%lb\t%llb\n%ub\t%lu\t%llu\n%f\t%lf\t%Lf", I, LI, LLI, UI, ULI, ULLI, F, D, LD);
	printf("\n");

	return 0;
}
