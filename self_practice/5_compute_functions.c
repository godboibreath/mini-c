/*
 * Compute functions value
 * 1) 10 * sin(x) + | x^4 - x^5 |
 * 2) e^-x - cox(x) + sin(2xy)
 * 3) sqrt(x^4 + sqrt(|x+1|))
 * 4) (sin(x) + cos(y)) / tg(x) + 0.43
 * 5) (0.125 * x + |sin(x)|) / (1.5 * x^2 + cos(x))
 */
#include <math.h>
#include <stdio.h>

#define EPS 0.0001

double f1(double);
double f2(double, double);
double f3(double);
double f4(double, double);
double f5(double);

int main(void) {
  double x;
  double y;

  printf("x = ");
  char scan_res_x = scanf("%lf", &x);
  printf("y = ");
  char scan_res_y = scanf("%lf", &y);
  if (scan_res_x != 1 || scan_res_y != 1) {
    printf("Error input");
    return 1;
  }

  double (*fx_arr[])(double) = {
      f1,
      f3,
      f5,
  };

  double (*fxy_arr[])(double, double) = {
      f2,
      f4,
  };

  size_t fx_size = sizeof(fx_arr) / sizeof(*fx_arr);
  size_t fxy_size = sizeof(fxy_arr) / sizeof(*fxy_arr);
  double f_values[fx_size + fxy_size];

  for(int i = 0; i < fx_size; i++)
      *(f_values + i) = (*(fx_arr + i))(x);

  for(int i = 0; i < fxy_size; i++)
      *(f_values + i) = (*(fxy_arr + i))(x, y);

  for(int i = 0; i < fx_size + fxy_size; i++)
      printf("%f\t", *(f_values + i));
  printf("\n");
  return 0;
}

double f1(double x) { return 10 * sin(x) + fabs(pow(x, 4) - pow(x, 5)); }

double f2(double x, double y) { return exp(-x) - cos(x) + sin(2 * x * y); }

double f3(double x) {
   return sqrt(pow(x, 4) + sqrt(fabs(x + 1)));
}

double f4(double x, double y) {
    if(x == 1 || fabs(1 - x) < EPS) {
        printf("x = %f is not in f4's definition domain\n", x);
        return 0.;
    }
    return (sin(x) + cos(y)) / tan(x) + 0.43;
}

double f5(double x) {
    double denominator = 1.5 + x * x + cos(x);
    if(fabs(denominator) < EPS) {
        printf("x = %f is not in f5's definition domain\n", x);
        return 0.;
    }
   return (0.125 * x + fabs(sin(x))) / denominator;
}
