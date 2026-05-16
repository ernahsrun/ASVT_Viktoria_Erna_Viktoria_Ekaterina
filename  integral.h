#ifndef INTEGRAL_H
#define INTEGRAL_H

typedef double (*math_func)(double);

double integrate_trapezoidal(math_func f, double a, double b, int n);

#endif
