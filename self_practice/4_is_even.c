/*
 * Check number is even
 */
#include <stdio.h>

int main(void) {
    long long int n;

    printf("N = ");
    if(scanf("%lld", &n) != 1) {
        printf("Error input\n");
        return 1;
    }
    char is_even = n % 2 == 0;
    printf("%s even\n", is_even ? "IS" : "Not");
    return 0;
}
