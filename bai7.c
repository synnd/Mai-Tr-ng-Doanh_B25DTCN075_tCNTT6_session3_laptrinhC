# include <stdio.h>
int main (){
	int n;
	printf("moi ban nhap vao so nguyen co bon chu so ");
	scanf ("%d",&n );
	int d1=n%10;
	int d2=(n/10)%10;
	int d3=(n/100)%10;
	int d4=(n/1000)%10;
	int Tong=d1+d2+d3+d4;
	printf ("tong cac chu so la : %d",Tong);
	return 0; 
	
	
	
	
	
	
	
} 
