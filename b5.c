#include<stdio.h>
int main (){
	
	int sotuoi,sotienve;
	printf("Tien ve la 20000VND hay nhap tuoi cua ban de nhan uu dai :");
	scanf("%d",&sotuoi);
	
	if (sotuoi < 0  || sotuoi > 100 ){
		printf ("Tuoi khong le");
	}
	else if(sotuoi<6){
		printf("So tien ve : 0 VND ");
	}
	else if (sotuoi<=18){
		sotienve=200000 * (50.0/100);
		printf("so tien ve : %d ",sotienve);
	}
	else if (sotuoi<=60){
		sotienve=20000 * (100.0/100);
		printf("so tien ve : %d ",sotienve);
	}
	else{
		sotienve=20000 * (70.0/100);
		printf("so tien ve : %d ",sotienve);
	}
	
	return 0;
	
}


