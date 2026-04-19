#include <assert.h>
#include <stdlib.h>
#include <math.h>
#include "quadr.h"
#include <stdio.h>

#define NOT_A_SQUARE_EQUATION 1
#define EPS 1e-15

void test_quadr_0() {
	int status = calcQuadr(0, 0, -1,EPS, NULL, NULL);
	assert(status == NOT_A_SQUARE_EQUATION);
}
void test_quadr_1_0_m1() {
	double roots[2];
	int nroots=0;
	int status = calcQuadr(1, 0, -1, EPS,roots,&nroots);
	assert(status == !NOT_A_SQUARE_EQUATION);
	assert(nroots==2);
	assert(roots[0]==-1);
	assert(roots[1]==1);
}
void test_quadr_1_0_0() {
	double roots[2];
	int nroots=0;
	int status = calcQuadr(1, 0, 0,EPS, roots,&nroots);
	assert(status == !NOT_A_SQUARE_EQUATION);
	assert(nroots==1);
	assert(roots[0]==0);
}
void test_quadr_1_0_1() {
	double roots[0];
	int nroots=0;
	int status = calcQuadr(1, 0, 1,EPS,roots,&nroots);
	assert(status == !NOT_A_SQUARE_EQUATION);
	assert(nroots==0);
}
void test_quadr_1_0_m1_m7() {
	double roots[2];
	int nroots=0;
	int status = calcQuadr(1, 0, -1e-7,EPS, roots,&nroots);
	assert(status == !NOT_A_SQUARE_EQUATION);
	assert(nroots==2);
	assert(fabs(roots[0] - (-0.0003)) < 0.0001);
	assert(fabs(roots[1] - (0.0003)) < 0.0001);
}
void test_quadr_1_m1_10_m1() {
	double roots[2];
	int nroots=0;
	int status = calcQuadr(1, -10000000000, -1, EPS, roots,&nroots);
	assert(status == !NOT_A_SQUARE_EQUATION);
	assert(nroots==2);
	assert(fabs(roots[0] - (-1e-10)) < 1e-11);
	assert(fabs(roots[1] - (1e+10)) < 1e-11);
}
void test_quadr_1_0_m1_m8() {
    double roots[2];
	int nroots=0; 
	int status = calcQuadr(1, 0, -1e-8, EPS, roots,&nroots);
	assert(status == !NOT_A_SQUARE_EQUATION);
	assert(nroots==2);	
	assert(fabs(roots[0]-(-1e-4)) < 1e+4);
	assert(fabs(roots[1]-(1e-4)) < 1e+4);
}//error, 2 korny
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
