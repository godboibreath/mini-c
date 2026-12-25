/*
 * Compute simple sequence element
 * b1 = 1, b2 = 5, b2n=b_2n-1 + b_2n-2, b_2n+1=b_2n - b_2n-1
 * b1 = 0, b_2n = b_2n-1 + 3, b_2n+1 = 2 * b_2n
 */
int f_s1(int n) {
    if(n == 2) {
        return 5;
    }
    if(n <= 1) {
        return 1;
    }
    if(n % 2 == 0) {
        return f_s1(n - 1) + f_s1(n - 2);
    }
    return f_s1(n - 1) - f_s1(n - 2);
}

int f_s2(int n) {
    if(n <= 1) {
        return 0;
    }
    if(n % 2 == 0) {
        return f_s2(n - 1) + 3;
    }
    return 2 * f_s2(n - 1);
}

int main(void) {
    int a = f_s2(3);
    int b = f_s1(4);

    return 0;
}
