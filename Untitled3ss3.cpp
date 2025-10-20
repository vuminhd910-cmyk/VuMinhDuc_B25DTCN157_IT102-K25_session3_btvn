#include <stdio.h>
#include <math.h>
int main(){
	double r,chuvi,dientich;
	printf("nhap vao ban kinh hinh tron: ");
	scanf("%lf", &r);
	chuvi = 2 * M_PI * r;
	dientich = M_PI * r * r;
	printf("\nket qua tinh toan:\n");
	printf("ban kinh : %.2lf\n",r);
	printf("chu vi hinh tron: %.2lf\n",chuvi);
	printf("dien tich hinh tron: %.2lf\n",dientich);
}

	

