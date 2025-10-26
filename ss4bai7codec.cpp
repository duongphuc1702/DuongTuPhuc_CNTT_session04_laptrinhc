#include<stdio.h>
//kiem tra nam nhuan
int main(){
	int a ;
	printf ("Nhap nam :",a);
	scanf("%d",&a);
	if (a%4==0&&a%100!=0||a%400==0){
		printf("Nam %d la nam nhuan \n",a);
	}
	else {
		printf("Nam %d khong la nam nhuan \n",a);
	}

}

