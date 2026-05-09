#include <stdio.h>
#include <math.h>
#include <assert.h>

typedef double (*math_func)(double);
extern double integrate_trapezoidal(math_func f, double a, double b, int n);

double f_sin(double x)     { return sin(x); }
double f_exp(double x)     { return exp(x); }
double f_poly(double x)    { return 3 * x * x + 2 * x + 1; } 
double f_negative(double x){ return -x; }

int count = 0;

void run_test(const char* name, double actual, double expected, double eps) {
    if (fabs(actual - expected) < eps) {
        printf("[PASS] %s\n", name);
        count ++;
    } else {
        printf("[FAIL] %s | Ожидалось: %.6f, Получено: %.6f\n", name, expected, actual);
    }
}

int main() {
    double eps = 1e-5;

    run_test("Sin(x) [0, PI]", 
             integrate_trapezoidal(f_sin, 0, M_PI, 1000), 2.0, eps);


    run_test("Exp(x)", 
             integrate_trapezoidal(f_exp, 0, 1, 1000), exp(1.0) - 1.0, eps);


    double f_lin(double x) { return 2 * x; }
    run_test("Linear (Exact for trapezoid)", 
             integrate_trapezoidal(f_lin, 0, 2, 10), 4.0, 1e-9);


    run_test("Negative function [-x]", 
             integrate_trapezoidal(f_negative, 0, 4, 100), -8.0, 1e-7);


    run_test("Symmetry Sin [-1, 1]", 
             integrate_trapezoidal(f_sin, -1, 1, 1000), 0.0, 1e-9);


    run_test("Trapezoid rule math (n=1)", 
             integrate_trapezoidal(f_poly, 0, 1, 1), 3.5, 1e-9);

    if (count == 6){
        printf("Все тесты пройдены успешно!\n");
    }

    return 0;
}

