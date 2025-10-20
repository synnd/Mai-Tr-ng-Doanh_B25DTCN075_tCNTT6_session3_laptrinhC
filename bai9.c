# include <stdio.h>
int main (){
	unsigned  int n;
	printf ("moi ban nhap vao so nguyen >1");
	scanf ("%u",&n) ;
	float A= 1.0 / ((n - 1) * n) + 1.0 / (n * (n + 1)) + 1.0 / ((n + 1) * (n + 2));
	printf ("A:%f",A );
	return ;
} 
