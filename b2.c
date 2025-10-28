#include<stdio.h>
int main (){
	int a,b,x;
	printf("Ta co phuong trinh bac nhat ax+b=0 ");
	
	printf("\nTa co a bang :");
	scanf("%d",&a);
	
	printf("\nTa co b bang :");
	scanf("%d",&b);
	
	if( a!= 0){
		x=-b/a;
		printf("phuong trinh co nghiem x = %d",x);
	}
	else if ( a==0 && b!=0){
		printf("phuong trinh vo nghiem ");
	}
	else {
		printf("phuong trinh co vo so nghiem ");
	}
	
	return 0;
	
}

