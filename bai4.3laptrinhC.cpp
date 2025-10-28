#include<stdio.h>
int main(){
	int n;
	printf("Nhap mot so nguyen de kiem tra: ");
	scanf("%d",&n);
	
	if(n%3==0 && n%5==0){
		printf("\nSo chia het cho ca 3 va 5 ");
	}else if (n%3==0){
		printf("\nSo chia het cho 3 ");
	}else if (n%5==0){
		printf("\nSo chia het cho 5 ");
	}else{
		printf("\nSo khong chia het cho 3 va 5 ");
	}
	
return 0;
}
