#include <stdio.h>
#include <math.h>
int main (){
	unsigned int a , b;
	 
	printf ("nhap a:");
	scanf ("%u",&a);
	printf ("nhap b: ");
	scanf ("%u",&b) ;
	if (a<=0||b<=0){
		printf ("a va b khong phai so nguyen duong "); 
	} else  
	{
	float S= sqrt(a*a+b*b)/(a+b) + (sqrt(a) + sqrt(b)) / (a*b) ;
	printf ("S = %.2f",S) ;}
	return 0; 
} 
