#include<stdio.h>
#include<math.h>
//tinh tien dien 
int main(){
	float a ;
	printf("Nhap vao so dien cu :",a);
	scanf("%f",&a);
	float b;
	printf("Nhap vao so dien moi :",b);
	scanf("%f",&b);
	float c=b-a;
	if (0<=c<50){
		printf("So tien dien cua ban : %.2f VND\n",c*10000);
	}
	else if (50<=c<100){
		printf("So tien dien cua ban :%.2f VND \n",c*15000);
	}
	else if (100<=c<150){
		printf("So tien dien cua ban : %.2f VND\n",c*20000);
	}
	else if (150<=c<200){
		printf("So tien dien cua ban : %.2f VND \n",c*25000);
	}
	else {
		printf("So tien dien cua ban :.2f VND \n",c*30000);
	}

}

