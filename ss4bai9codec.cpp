#include<stdio.h>
//ngay thang nam hop le 

int main(){
	int ngay ,thang,nam;
	int hople=1;
	printf("Nhap ngay :");
	scanf("%d",&ngay);
	printf("Nhap thang :");
	scanf("%d",&thang);
	printf("Nhap nam :");
	scanf("%d",&nam);
	//kiem tra nam nhuan 
	int namnhuan;
	if(nam% 4 == 0 && nam % 100 != 0|| (nam % 400 == 0))
		namnhuan=1;
	else 
		namnhuan=0;
	//kiem tra thang 
	if (thang<1||thang >12){
		hople=0;
	}
	else {
		if (thang==1||thang==3||thang==5||thang==7||thang==8||thang==10||thang==12){
			if (ngay<1||ngay>31)
			hople=0;
		}
		else if (thang==4||thang==6||thang==9||thang==11){
			if(ngay<1||ngay>30)
			hople=0;
		}
		else if (thang==2){
			if(namnhuan){
				if (ngay<1||ngay>29)
				hople=0;
			}
			else{
				if (ngay <1||ngay>28)
				hople=0;
			}
		}
	}
	if (hople){
		printf("Ngay thang nam hop le \n");
	}
	else 
		printf("Ngay thang nam khong hop le \n");
	return 0;
}

