#include<stdio.h>
int main (){
	
	int a,b;
	printf ("ban hay nhap so nguyen thu nhat :");
	scanf("%d",&a);
	
	printf("\nban hay nhap so nguyen thu hai :");
	scanf("%d",&b);
	
	if(a>b){
		printf("so lon hon la so %d",a);
	}
	else if(a<b){
		printf("so lon hon la so %d",b);
	}
	else{
		printf("hai so bang nhau");
	}
	
	return 0;
}


