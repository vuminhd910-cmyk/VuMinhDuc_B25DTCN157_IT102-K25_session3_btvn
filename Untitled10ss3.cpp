#include <stdio.h>
#include <math.h>
int main(){
	int a,b;
	float s;
	printf("nhap gia tri cua so thu nhat: ");
	scanf("%d",&a);
	printf("nhap gia tri cua so thu hai: ");
	scanf("%d",&b);
	s=sqrt(a+sqrt(b+1))+sqrt(b+sqrt(a*a+b*b));
	printf("Ket qua cua phep tinh la:%.2f\n",s);
}
