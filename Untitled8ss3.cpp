#include <stdio.h>
int main(){
	int n;
	int d1,d2,d3,d4,nghichdao;
	printf(" nhap so nguyen co 4 chu so:");
	scanf("%d", &n);
	d4=n%10;
	d3=(n/10)%10;
	d2=(n/100)%10;
	d1=(n/1000);
	nghichdao=d4*1000+d3*100+d2*10+d1;
	printf("nghich dao cua so 4 chu so o tren la:%d\n",nghichdao);
}

