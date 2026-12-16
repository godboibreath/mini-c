#include <stdio.h>

void print_array(int *a, size_t size) {
  printf("Array: ");
  for (int i = 0; i < size; i++)
    printf("%d\t", *(a + i));
  printf("\n");
}

void exchange_sort(int *a, size_t size) {
  for (int i = 0; i < size; i++)
    for (int j = i + 1; j < size; j++)
      /* some other key */
      if (a[i] > a[j]) {
        int t = a[i];
        a[i] = a[j];
        a[j] = t;
      }
}

int main(void) {
  int a[] = {3, -5, 52, -2, 0, 234, 4};
  size_t size = sizeof(a) / sizeof(*a);
  print_array(a, size);
  exchange_sort(a, size);
  print_array(a, size);
  return 0;
}
