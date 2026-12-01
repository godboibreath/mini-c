/* Build [0, 1) partitions and compute sin value
 * not compile in ANSI C
 * */
#include <math.h>
#include <stdio.h>

int main(void) {
  printf("Print parts number = ");

  short sin_parts;

  if (scanf("%hd", &sin_parts) != 1 || sin_parts <= 0) {
    printf("Error input\n");
    return 1;
  }

  double sin_values[sin_parts];

  for (short i = 0; i < sizeof(sin_values) / sizeof(*sin_values); ++i)
      *(sin_values + i) = sin(1.f / sin_parts * i);

  for (short i = 0; i < sizeof(sin_values) / sizeof(*sin_values); ++i)
     printf("%f\t", *(sin_values + i));
  printf("\n");

  return 0;
}
