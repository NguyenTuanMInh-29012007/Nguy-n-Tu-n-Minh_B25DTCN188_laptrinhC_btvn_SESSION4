#include<stdio.h>
int main(){
	int a,b,c;
	
	printf("Nhap canh a cua tam giac: ");
	scanf("%d",&a);
	
	printf("Nhap canh b cua tam giac: ");
	scanf("%d",&b); 
	
	printf("Nhap canh c cua tam giac: ");
	scanf("%d",&c);
	
	if(a>0 && b>0 && c>0 && a+b>c && a+c>b && b+c>a){
		printf("\nLa 3 canh tam giac"); 
	} else{
		printf("\nKhong phai 3 canh tam giac"); 
	}
return 0; 
} 
