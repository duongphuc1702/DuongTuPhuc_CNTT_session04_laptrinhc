#include<stdio.h>
#include<math.h>
//kiem tra tam giac
int main(){
	int a ,b,c; 
	printf ("a=",a);
	scanf("%d",&a);
	printf("b=\n",b);
	scanf("%d",&b);
	printf("c=\n",c);
	scanf("%d",&c);
	if (a>abs(b-c)&&b>abs(a-c)&&c>abs(a-b)){
		printf ("La 3 canh tam giac\n");
	}
	else printf ("khong phai 3 canh tam giac"); 

}

