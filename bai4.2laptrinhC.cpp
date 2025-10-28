#include<stdio.h>
int main(){
	int n;
	printf("Nhap mot so nguyen de kiem tra: ");
	scanf("%d",&n);
	
	if(n%2==0){
		printf("So vua nhap la so chan ");
	}else {
		printf("\nSo vua nhap la so le");
	}
return 0;
}
