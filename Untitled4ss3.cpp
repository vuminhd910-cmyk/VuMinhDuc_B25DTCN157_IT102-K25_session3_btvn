#include <stdio.h>
int main(){
	float toan,van,tienganh,tongdiem,diemtrungbinh;
	printf("diem toan: ");
	scanf("%f", &toan);
	printf("diem van: ");
	scanf("%f", &van);
	printf("diem tieng anh: ", &tienganh);
	scanf("%f", &tienganh);
	tongdiem = toan+van+tienganh;
	printf("\ntong diem 3 mon: %.2f",tongdiem);
	diemtrungbinh = (toan+van+tienganh)/3;
	printf("\ndiem trung binh: %.2f",diemtrungbinh);
	
}
