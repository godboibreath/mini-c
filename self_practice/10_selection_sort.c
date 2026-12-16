#include <stdio.h>

void print_array(int *a, size_t size) {
  printf("Array: ");
  for (int i = 0; i < size; i++)
    printf("%d\t", *(a + i));
  printf("\n");
}

void selection_sort(int *a, size_t size) {
  for (int i = 0; i < size; i++) {
    int min_ind = i;

    for (int j = min_ind + 1; j < size; j++)
      /* some other sort feature */
      if (a[j] < a[min_ind])
        min_ind = j;

    int t = a[i];
    a[i] = a[min_ind];
    a[min_ind] = t;
  }
}

int main(void) {
  int a[] = {3, -5, 52, -2, 0, 234, 4};
  size_t size = sizeof(a) / sizeof(*a);
  print_array(a, size);
  selection_sort(a, size);
  print_array(a, size);
  return 0;
}
