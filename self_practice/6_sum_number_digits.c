/*
 * Compute digits sum of number
 */
#include <stdio.h>

int power(int, int);

int main(void) {
  int n;
  printf("n = ");
  if(scanf("%d", &n) != 1) {
      printf("Error input\n");
      return 1;
  }

  int s = 0;

  for (int i = 1; n > 0; i++) {
    int p1 = power(10, i);
    int p2 = power(10, i - 1);
    int t = n % p1;
    if (t % p2 == 0 && p2 != 1) {
      t = t / p2;
    }
    s += t;
    n -= t * p2;
  }
  printf("s = %d\n", s);
  return 0;
}

int power(int a, int b) {
  int p = 1;
  if (b == 0)
    return 1;
  for (int i = 1; i <= b; i++)
    p *= a;
  return p;
}
