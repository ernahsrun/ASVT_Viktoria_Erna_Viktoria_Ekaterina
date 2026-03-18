#include <assert.h>
#include <stdlib.h>
#include <math.h>
#include "quadr.h"
void test_quadr_0() {
	int err;
	double *otvet = calcQuadr(0, 0, -1, &err);
	assert(err == 1);
	free(otvet);
}
void test_quadr_1_0_m1() {
	int err;
	double *otvet = calcQuadr(1, 0, -1, &err);
	assert(err == 0);
	assert(otvet[0] == -1);
	assert(otvet[1] == 1);
	free(otvet);
}
void test_quadr_1_0_0() {
	int err;
	double *otvet = calcQuadr(1, 0, 0, &err);
	assert(err == 0);
	assert(otvet[0] == 0);
	free(otvet);
}
void test_quadr_1_0_1() {
	int err;
	double *otvet = calcQuadr(1, 0, 1, &err);
	assert(err == 0);
	assert(otvet == NULL);
	free(otvet);
}
void test_quadr_1_0_m1_m7() {
	int err;
	double *otvet = calcQuadr(1, 0, -1e-7, &err);
	assert(err == 0);
	assert(fabs(otvet[0] - (-0.0003)) < 0.0001);
	assert(fabs(otvet[1] - (0.0003)) < 0.0001);
	free(otvet);
}
void test_quadr_1_m1_10_m1() {
	int err;
	double *otvet = calcQuadr(1, -10000000000, -1, &err);
	assert(err == 0);
	assert(fabs(otvet[0] - (-1e-10)) < 1e-11);
	assert(fabs(otvet[1] - (1e+10)) < 1e-11);
	free(otvet);
}
void test_quadr_1_0_m1_m8() {
	int err;
	double *otvet = calcQuadr(1, 0, -1e-8, &err);
	assert(err == 0);
	assert(fabs(otvet[0]-(-1e-4)) < 1e+4);
	assert(fabs(otvet[1]-(1e-4)) < 1e+4);
	free(otvet);
}
int main() {	
	test_quadr_0();
	test_quadr_1_0_m1();
	test_quadr_1_0_0();
	test_quadr_1_0_1();	
	test_quadr_1_0_m1_m7();
	test_quadr_1_m1_10_m1();
	test_quadr_1_0_m1_m8();
	return 0;
}
