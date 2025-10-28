     #include <stdio.h>
int main (){
	char c;
	printf("Hay nhap mot ky tu :");
	scanf("%s",&c);
	
 if (c >= 'a' && c <= 'z') {
        c = c - 32;
        printf("Ky tu chu hoa tuong ung: %c", c);
    }
    else if (c >= 'A' && c <= 'Z') {
        c = c + 32;
        printf("Ky tu chu thuong tuong ung: %c", c);
    }
    else {
        printf("Khong phai chu cai");
    }

    return 0;
}
