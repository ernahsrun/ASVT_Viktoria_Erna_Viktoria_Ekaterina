#include <math.h>
#include <stdlib.h>
#include <gmp.h>
#include "quadr.h"
void calcD( double aa,  double bb,  double cc, mpf_t *D) {
	mpf_t a, b, c;
	mpf_init (a); 
	mpf_init (b); 
	mpf_init (c); 
	mpf_init_set_d(a, aa);
	mpf_init_set_d(b, bb);
	mpf_init_set_d(c, cc);
	mpf_t res;
	mpf_init(res);
	mpf_pow_ui(*D, b, 2);
	mpf_t res2;
	mpf_init(res2);
	mpf_mul(res2, a, c);
	mpf_mul_ui(res2, res2, 4);
	mpf_sub(*D, *D, res2);
}
void calcx1x2(double aa, double bb, mpf_t D, double *arr) {
	mpf_t a, b;
	mpf_init(a);
	mpf_init(b);
	mpf_init_set_d(a, aa);
	mpf_init_set_d(b, bb);
	mpf_t res;
	mpf_init(res);
	mpf_sqrt(res, D);	
	mpf_neg(b, b);	
	mpf_t xx1;
	mpf_init(xx1);
	mpf_sub(xx1, b, res);	
	mpf_div(xx1, xx1, a);
	mpf_div_ui(xx1, xx1, 2);
	arr[0] = mpf_get_d(xx1);
	mpf_t xx2;
	mpf_init(xx2);
	mpf_add(xx2, b, res);
	mpf_div(xx2, xx2, a);
	mpf_div_ui(xx2, xx2, 2);
	arr[1] = mpf_get_d(xx2);;
}
double calcx(double a, double b) {
	double x = -b/(2*a);
	return x;
}
double *calcQuadr(double a, double b, double c, int *err) {	
	if (a == 0) {
		*err = 1;
		return NULL;
	}
	*err=0;
	double *arr = NULL;	
	mpf_t D;
	mpf_init(D);
	calcD(a, b ,c, &D);	
	if (!mpf_cmp_ui(D, 0)) {
		arr = (double*)malloc(sizeof(double));
		arr[0] = calcx(a, b);
	}
	int tmp = mpf_cmp_ui(D, 0);
	if (tmp > 0) {
		arr = (double*)malloc(2 * sizeof(double));
		calcx1x2(a, b, D, arr);
	}
	return arr;
}
