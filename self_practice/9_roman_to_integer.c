/*
 * Roman number to int number
 * I    1
 * V    5
 * X    10
 * L    50
 * C    100
 * D    500
 * M    1000
 */
#include <stdio.h>

const int I = 1;
const int V = 5;
const int X = 10;
const int L = 50;
const int C = 100;
const int D = 500;
const int M = 1000;

int compute_roman(char c) {
    switch (c) {
        case 'I':
            return I;
        case 'V':
            return V;
        case 'X':
            return X;
        case 'L':
            return L;
        case 'C':
            return C;
        case 'D':
            return D;
        case 'M':
            return M;
       default:
          return 0;
    }
}

int is_complex_digit(int prev, int cur) {
   return (prev == I && (cur == V || cur == X)) ||  (prev == X && (cur == L || cur == C)) || (prev == C && (cur == D || cur == M));
}

int roman_to_int(char *str){
    int s = 0;
    char c = *str;
    int prev;
    int x;
    for(int i = 0; c != '\0'; c = *(str+ ++i)) {
        x = compute_roman(c);
        if(is_complex_digit(prev, x)) {
            s -= prev;
            s += x - prev;
        } else {
            s+= x;
        }
        prev = x;
    }
    return s;
}

int main(void) {
    printf("%d\n", roman_to_int("MCMXCIV"));
    return 0;
}
