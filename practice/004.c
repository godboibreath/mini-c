#include<stdio.h>
#include<float.h>

int main() {
	float f_var = 10.1234567897f;
	printf("[FLT_MIN, FLT_MAX] = [%e, %e]\n", FLT_MIN, FLT_MAX);
	printf("[DBL_MIN, DBL_MAX] = [%e, %e]\n", DBL_MIN, DBL_MAX);
	printf("%f\n", f_var);
	printf("%zd\n", sizeof(long double));
	printf("%d\t%b\n", 1023, 1023);
	return 0;
}
