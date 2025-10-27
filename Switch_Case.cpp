/*
	3. Nhap vao 1 so nguyen tu 0-9, phien am so nguyen
*/
#include <stdio.h>

int main(){
	//1. Khai bao cac bien
	int number;
	//2. Nhap gia tri so nguyen
	printf("Nhap vao 1 so nguyen (0-9):");
	scanf("%d",&number);
	//3. Su dung switch...case de phien am so nguyen
	switch(number){
		case 0:
			printf("Khong");
			break;
		case 1:
			printf("Mot");
			break;
		case 2:
			printf("Hai");
			break;
		case 3:
			printf("Ba");
			break;
		case 4:
			printf("Bon");
			break;
		case 5:
			printf("Nam");
			break;
		case 6:
			printf("Sau");
			break;
		case 7:
			printf("Bay");
			break;
		case 8:
			printf("Tam");
			break;
		default:
			printf("Chin");
			break;
	}
}
