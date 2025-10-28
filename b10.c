#include<stdio.h>
int main (){
	int hogiadinh;
	float sodien,tiendien,phuphi,tienbacthang;
	
	printf("Hay nhap so dien da dung : ");
	scanf("%f",&sodien);
	
	printf("Loai ho gia dinh ( 1: ho gia dinh , 2: ho kinh doanh ,3: ho san xuat ):");
	scanf("%d",&hogiadinh);
	
	
	if(sodien <= 50){
		tienbacthang= sodien * 1500;
	}
	else if (sodien <= 100){
		tienbacthang= 50 * 1500 + (sodien - 50) * 2000 ;
	}
	else if (sodien <= 200){
		tienbacthang= 50 * 1500 + 50 * 2000 + (sodien - 100)* 2500 ;
	}
	else{
		tienbacthang=50* 1500 + 50 *2000 + 50 * 2500 + (sodien-150)* 3000;
	}
	
	
	switch(hogiadinh){
		case 1:
			phuphi=tienbacthang * 5/100;
			break;
		case 2:
			phuphi=tienbacthang * 10/100;
			break;
		case 3:
			phuphi=tienbacthang * 8/100;
			break;
	}
	
	tiendien = tienbacthang + phuphi;
	
	printf("================================= KET QUA =================================");
	printf("\nSo dien da dung : %.0f kWh ",sodien);
	printf("\nLoai ho gia dinh ( 1: ho gia dinh , 2: ho kinh doanh ,3: ho san xuat ): %d",hogiadinh);
	printf("\nSo tien bac thang : %.0f VND",tienbacthang);
	printf("\nTien dien phai chi tra la : %.0f VND ",tiendien);
	
	
	return 0;
	
}


