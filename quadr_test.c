#include <assert.h>
#include "quadr.h"
#include <stdlib.h>
void test_quadr_0(){
int err;
double *otvet=calcQuadr(0,0,1,&err);
assert(err==1);
}
void test_quadr_1_0_m1(){
	int err;
	double *otvet=calcQuadr(1,0,-1,&err);
	assert(otvet[0]==-1);
	assert(otvet[1]==1);
}
void test_quadr_1_0_1(){
    int err;
	double *otvet=calcQuadr(1,0,1,&err);
	assert(otvet==NULL);
}
void test_quadr_1_0_0() {
	int err;
	double *otvet = calcQuadr(1, 0, 0,&err);
	assert(otvet[0] == 0);}
int main(){
	test_quadr_0();
	test_quadr_1_0_m1();
	test_quadr_1_0_1();
    test_quadr_1_0_0();
	return 0;
}
