#include<stdio.h>
// kiem tra so chia het cho 3 va 5
int main(){
	int a;
	printf("Nhap vao mot so nguyen :",a);
	scanf("%d",&a);
	 if (a%15==0){
	printf("So vua nhap chia het cho ca 3 va 5\n");
	}
	else if (a%3==0){
		printf("So vua nhap chia het cho 3\n ");
	}
	else if (a%5==0){
		printf("So vua nhap chia het cho 5\n ");
		
	}
	else if (a%15==0){
		printf("So vua nhap chia het cho ca 3 va 5\n");
	}
	else {
		printf("So vua nhap khong chia het cho 3 hoac 5");
	}

}

