#include <stdio.h>
int main(){
	int cu,moi;
	int SO_DIEN;
	long money;
	printf("Nhap chi so cu:");
	scanf("%d",&cu);
	printf("Nhap chi so moi:");
	scanf("%d",&moi);
	SO_DIEN = moi - cu;
	if(SO_DIEN<0){
		printf("Loi");
	}else if(SO_DIEN<50){
		money = SO_DIEN * 10000;
	}else if(SO_DIEN<100){
		money = SO_DIEN * 15000;
	}else if(SO_DIEN<150){
		money = SO_DIEN * 20000;
	}else if(SO_DIEN<200){
		money = SO_DIEN * 25000;
	}else{
		money = SO_DIEN * 30000;
	}
	printf("So dien tieu thu la %d kWh\n",SO_DIEN);
	printf("So tien phai tra la %d Vnd\n",money);
	return 0;
}
	
