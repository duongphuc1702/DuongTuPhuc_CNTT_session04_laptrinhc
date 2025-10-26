#include<stdio.h>
//kiem tra so ngay trong thang 
int main(){
	int a ;
	printf("Nhap thang :",a);
	scanf("%d",&a);
	if (a==1||a==3||a==5||a==7||a==8||a==10||a==12){
		printf("Thang %d co 31 ngay\n",a);

	}
	else if (a==4||a==6||a==9||a==11){
		printf("Thang %d co 30 ngay \n",a);
	}
	else if (a==2){
		printf("Thang 2 co 28 hoac 29 ngay\n");
	}
	else {
		printf("Thang khong hop le \n");
	}

}

