#include <stdio.h>
#include <math.h>
int main(){
	float celsius,farenheint; 
	printf("nhap nhiet do theo thang celsius: ");
	scanf("%f",&celsius);
	farenheint= celsius * 9/5 + 32 ;
	printf("Nhiet do sau khi chuyen doi sang Fahrenheit la: %.2f °F\n",farenheint);
}
	
	

