#include <stdio.h>
int main (){
	int day,month,year;
	int ok;
	printf("Nhap ngay:");
	scanf("%d",&day);
	printf("Nhap thang:");
	scanf("%d",&month);
	printf("Nhap nam");
	scanf("%d",&year);
	if(month <1 || month>12){
		ok = 0;
	}else {
	}
	int max_d;
	if(month==1 || month ==3 || month == 5 || month == 7 || month == 8 || month == 10 || month ==12){
		max_d = 31;
	}else if(month ==4 || month == 6 || month == 9 || month == 11){
		max_d = 30;
	}else{
		if( year % 4 == 0 && year % 100 != 0 || year % 400 == 0){
			max_d = 29;
		}else{
			max_d = 28;
		}
	}
	if(day <1 || day > max_d){
		ok = 0;
	}
	if(ok==0){
		printf("Ngay thang nam ko hop le");
	}else{
		printf("Ngay thang nam hop le");
	}
}
