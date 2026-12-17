/*
 * Simple atoi implementation in ASCII
 * Char s[] -> int only decimals
 * */
#include<stdio.h>

long long atoi(char str[]) {
    long long int s = 0;
    char sign = 1;

    for(int i = 0; str[i] != '\0'; i++) {
        if(s == 0 && str[i] == '-')
            sign *= -1;
        if(str[i] >= '0' && str[i] <= '9')
            s = s * 10 + (str[i] - '0');
    }

    return s * sign;
}

int main() {
    printf("%lld\n", atoi("               asd\n521"));
	return 0;
}
