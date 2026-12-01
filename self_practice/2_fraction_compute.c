/* Get number and compute function
 *
 * (x^2 + sin(x + 1)) / 25
 */
#include <math.h>
#include <stdio.h>

double f(double x) {
    return (x * x + sin(x + 1)) / 25;
}

int main(void) {
    double x;

    printf("x = ");
    if(scanf("%lf", &x) != 1) {
        printf("Error input\n");
        return 1;
    }

    printf("F(x) = %f\n", f(x));

    return 0;
}
