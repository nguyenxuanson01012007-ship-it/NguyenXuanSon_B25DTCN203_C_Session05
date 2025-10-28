#include<stdio.h>
int main (){
	float a,b;
	char toantu;
	
	printf("Hay nhap a = ");
	scanf("%f",&a);
	
	printf("\nHay nhap so b = ");
	scanf("%f",&b);
	
	printf("\nHay nhap toan tu '+,-,*,/': ");
	scanf("%s",&toantu);
	
	switch(toantu){
		case '+':
			printf("Ket qua cua a va b la : %.2f ",a+b);
			break;
		case '-' :
			printf("ket qua cua a va b la : %.2f ", a-b);
			break;
		case '*' :
			printf("Ket qua cua a va b la : %.2f ",a*b);
			break;
		case '/':
			if (b==0){
				printf("Loi : khong the chia cho 0");
			}
			else{
				printf("Ket qua cua a va b la : %.2f ",a/b);
			}
			break;
			
		default:
			printf("Toan tu khong hop le ");
		
	}
	
	return 0;
}


