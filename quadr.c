#include <math.h>
#include <stdlib.h>
#include "quadr.h"
double calcD(double a, double b, double c){
double D=b*b-4*c;
return D;
}
int sign(double x)
{
	if(x>0)
	{return 1;}
	else if(x<0){return -1;}
	else{return 0;}
	
}
int calcQuadr(double a, double b, double c,
 double eps,double *roots,int *number_of_roots) {	
	if (fabs(a) <eps)
		return 1;
		double D =calcD(a,b,c);
		if(D>0)
		{
			*number_of_roots=2;
			}
			else if(D<0)
			{
			*number_of_roots=0;
			return 0;
			}	
		else
		{
			*number_of_roots=1;
		}
		if((b*b>1e+15)&&(4*c/(b*b))<eps)
		{
			roots[1]=-(b+sign(b)*sqrt(D))/2;
			roots[0]=c/roots[1];
			}
			else
			{				
			roots[0]=(-b-sqrt(D))/2;
			roots[1]=(-b+sqrt(D))/2;
			}
		return 0;
		
}
