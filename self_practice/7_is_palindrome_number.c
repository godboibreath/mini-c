/*
 * Check is palindrome number or not
 * negative values is not palindrome by definition
 */
#include <stdbool.h>
#include <stdio.h>

bool is_palindrome(int x) {
  if (x < 0 || (x % 10 == 0 && x != 0))
    return false;
  int reverse = 0;
  while (x > reverse) {
      reverse = reverse * 10 + x % 10;
      x /= 10;
  }
  return x == reverse || x == reverse / 10;
}

int main(void) {
  printf("%d\n", is_palindrome(0));
  return 0;
}
