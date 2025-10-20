#include <stdio.h>
int main(){
	int n;
	float a;
	printf("nhap so lon hon 1:");
	scanf("%d",&n);
	if(n>1){
	}
	a=1.0/((n-1)*n)+1.0/(n*(n+1))+1.0/((n+1)*(n+2));
	printf("Ket qua bang:%.2f\n",a);
}
