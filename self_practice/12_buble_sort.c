#include <stdio.h>

void print_array(int *a, size_t size) {
  printf("Array: ");
  for (int i = 0; i < size; i++)
    printf("%d\t", *(a + i));
  printf("\n");
}

void buble_sort(int *a, size_t size) {
  for(int i = 0; i < size; i++) {
      for(int j = 0; j < size - 1; j++) {
          if(a[j] > a[j + 1]) {
              int t = a[j + 1];
              a[j + 1] = a[j];
              a[j] = t;
          }
      }
  }
}

int main(void) {
  int a[] = {5, 4, 3};
  size_t size = sizeof(a) / sizeof(*a);
  print_array(a, size);
  buble_sort(a, size);
  print_array(a, size);
  return 0;
}
