#include <stdio.h>
int main(){
	int n;
	int d1,d2,d3,d4;
	printf(" nhap so nguyen co 4 chu so:");
	scanf("%d",&n);
	
	d4=n%10;
	d3=(n/10)%10;
	d2=(n/100)%10;
	d1=(n/1000)%10;
	int tong;
	tong=d1+d2+d3+d4;
	printf("Ket qua cua gia tri la:%d\n",tong);
}
