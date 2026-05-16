#include <math.h>

typedef double (*math_func)(double);

double integrate_trapezoidal(math_func f, double a, double b, int n) {
    if (n <= 0) return 0.0;
    double h = (b - a) / n;
    double sum = (f(a) + f(b)) / 2.0;
    for (int i = 1; i < n; i++) {
        sum += f(a + i * h);
    }
    return sum * h;
}
