#include<stdio.h>
int main (){
	float thunhap,thuephaidong;
	 
	printf("Ban hay nhap thu nhap thang nay cua ban :");
	scanf("%f",&thunhap);
	
	if (thunhap <= 5){
		thuephaidong= thunhap * (5.0/100);
		printf("Thue thu nhap phai dong :%.2f",thuephaidong);
	} 
	else if (thunhap > 10){
		thuephaidong = thunhap * (15.0/100);
		printf("Thue thu nhap phai dong :%.2f",thuephaidong);
	}
	else {
		thuephaidong = thunhap * (10.0/100);
		printf("Thue thu nhap phai dong :%.2f",thuephaidong);
	}
	
	return 0;
} 

