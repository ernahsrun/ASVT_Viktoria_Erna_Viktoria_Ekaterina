#include <math.h>
#include "quadr.h"
#include <stdlib.h>
double calcD(double a, double b, double c){
	double D=b*b-4*a*c;
	return D;
	}
void calcx1x2(double a,double b, double D, double *arr)
	{
		double x1=(-b-sqrt(D))/(2*a);
		double x2=(-b+sqrt(D))/(2*a);
		arr[0]=x1;
		arr[1]=x2;
		}
double calcx(double a, double b)
		{
			double x=-b/(2*a);
			return x;
			}
double *calcQuadr(double a,double b, double c,int *err){
	if(a==0){
		*err=1;
		return NULL;}
	double D=calcD(a,b,c);
	double *arr=NULL;
	if(D==0)
	{arr=(double*)malloc(sizeof(double));
		arr[0]=calcx(a,b);}
		if(D>0)
		{arr=(double*)malloc(2*sizeof(double));
			calcx1x2(a,b,D,arr);
			}
	return arr;
}
