#include <stdio.h>
int main(){
	float canhday,chieucao,dientichtamgiac;
	printf("do dai canh day: ");
	scanf("%f", &canhday);
	printf("do dai chieu cao: ");
	scanf("%f", &chieucao);
	dientichtamgiac = 0.5 * chieucao * canhday;
	printf("dien tich tam giac: %.2f",dientichtamgiac);
}
