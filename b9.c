2#include<stdio.h>
int main(){
	float hesoluong,luong,phucap,thuong;
	int ngaycong,chucvu;
	
	printf("Hay nhap ngay cong : ");
	scanf("%d",&ngaycong);
	
	printf("Hay nhap he so luong : ");
	scanf("%f",&hesoluong);
	
	printf("Hay nhap chuc vu (1: Nhan vien , 2: To truong ,3: Quan ly ) : ");
	scanf("%d",&chucvu);
	
	switch(chucvu){
		case 1 :
			phucap=500000;
			break;
		case 2 :
			phucap= 1000000;
			break;
		case 3 :
			phucap=2000000;
			break;
	}	
	
	if (ngaycong > 26){
		thuong=(ngaycong - 26) * 200000;
	}
	
	luong = ngaycong * 160000 * hesoluong + phucap + thuong ;

	  printf("\n========================== KET QUA =============================");
    printf("\nSo ngay cong: %d ngay", ngaycong);
    printf("Hay nhap chuc vu (1: Nhan vien , 2: To truong ,3: Quan ly ) : %d ",chucvu);
    printf("\nHe so luong: %.0f", hesoluong);
    printf("\nPhu cap: %.0f VND", phucap);
    printf("\nThuong: %.0f VND", thuong);	
	printf ("\nLuong cua ban nhan duoc la : %.0f VND ",luong);
	
	
	return 0;

}


