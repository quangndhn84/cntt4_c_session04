/*
 1. Nhap vao 1 so nguyen, kiem tra so nguyen do la so chan hay so le
 2. Tinh tien ve xe bus cua khach hang biet gia ve xe bus la 10000 VND
 	- Tuoi <= 6: mien phi ve xe bus
 	- Tuoi: 6-18: gia ve xe bus giam 50%
 	- Tuoi: 18-60: Gia ve xe bus la 100%
 	- Tuoi > 60: Mien phi ve xe bus
*/
#include <stdio.h>
int main(){
	//1. Khai bao bien
	int number;
	//2. Nhap so nguyen
	//-- 2.1. Thong bao nhap
	printf("Nhap vao mot so nguyen:");
	//-- 2.2. Nhap du lieu tu ban phim va luu gia tri vao "DIA CHI" cua bien
	scanf("%d",&number);
	//3. Su dung cau lenh if de kiem tra so do co phai so chan khong --> in ket qua
	if(number%2==0){
		printf("So %d la so chan\n",number);
	}else{
		printf("So %d la so le\n",number);
	}
	//UD2: Ve xe bus
	//B1: Khai bao cac bien
	const float BUS_TICKET = 10000;
	int age;
	float price;
	//B2: Nhap tuoi
	printf("Nhap vao tuoi cua ban:");
	scanf("%d",&age);
	//B3: Su dung cau lenh if tinh gia ve cho khach hang
	if(age<=6 || age>60){
		price = 0;
	}else if(age<=18){
		price = BUS_TICKET * 0.5;
	}else{
		price = BUS_TICKET;
	}
	//B4: In ra gia ve cua khach hang
	printf("Gia ve xe bus cua ban la: %.1f\n",price);	
}
