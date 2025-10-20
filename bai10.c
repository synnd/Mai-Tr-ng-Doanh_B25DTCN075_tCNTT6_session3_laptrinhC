# include  <stdio.h>
# include <math.h>
int main (){
	unsigned int a , b ;
	 
	printf ("nhap vao 2 so nguyen duong ");
	scanf ("%u %u",&a,&b) ;
	float S= sqrt (a+sqrt(b+1)) + sqrt(b+ sqrt(a*a+b*b));
	printf ("S: %.2f",S); 
	
	
	
} 
 
