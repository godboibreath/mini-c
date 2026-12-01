/*
 * Compute square space by itself perimeter
 */
#include <stdio.h>

int main(void) {
    long double P;

    printf("P = ");

    if(scanf("%Lf", &P) != 1 || P <= 0) {
        printf("Error input\n");
        return 1;
    }
    long double side = (P / 4);
    long double S = side * side;
    printf("S = %Lf\n", S);
    return 0;
}
