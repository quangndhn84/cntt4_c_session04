/*
4. Tinh tien choi game cua khach hang, biet:
	- Nam: 10000/gio
	- Nu: 6000/gio
*/
#include <stdio.h>
int main(){
	//1. Khai bao cac bien
	const float MALE_PRICE = 10000, FEMALE_PRICE = 6000;
	char sex;
	float hour;
	float amount;
	//2. Nhap vao gioi tinh cua khach hang
	printf("Nhap vao gioi tinh cua ban:");
	scanf("%c",&sex);
	printf("Nhap vao so gio choi game:");
	scanf("%f",&hour);
	//sex = getchar()
	//3. Su dung toan tu 3 ngoi de tinh tien choi game
	amount = (sex=='M') ? MALE_PRICE * hour : FEMALE_PRICE * hour;
	//4. In tien choi game cua khach hang
	printf("Tong tien choi game cua ban la: %.1f\n",amount);
}
