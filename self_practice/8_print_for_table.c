/*
 * print table by use operator for
 * 3
 * 0
 * 2    3
 * 9    0
 * 2    2    3
 * 8    9    0
 * 2    2    2    3
 * 7    8    9    0
 * 2    2    2    2    3
 * 6    7    8    9    0
 */
#include <stdio.h>

void print_dummy_line(int x) {
    for(int i = 0; i <= x; i++) {
        if(i == x)
            printf("3");
        else
            printf("2\t");
    }
    printf("\n");
}

int main(void) {
    int n = 5;
    for(int i = 0; i < n; i++) {
        print_dummy_line(i);
        for(int j = n; j <= n + i; j++) {
            if(j == n + i)
                printf("%d", (j + n - i) % 10);
            else
                printf("%d\t", (j + n - i) % 10);
        }
        printf("\n");
    }
    return 0;
}
