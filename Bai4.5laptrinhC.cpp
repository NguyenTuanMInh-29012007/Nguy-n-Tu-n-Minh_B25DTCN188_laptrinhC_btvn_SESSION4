#include<stdio.h>
int main(){
	float a,b,S;
	
	printf("Nhap vao so dien dau thang: ");
	scanf("%f",&a);
	
	printf("Nhap vao so dien cuoi thang: ");
	scanf("%f",&b);
	
	S = b - a ;
	printf("\nTong so dien tieu thu : %.0f kWh",S);
	
	if(0<S&& S<50){
		printf("\nGia dien la : %.0f VND/kWh",S*10000);
	}else if (50<S && S<100){
    	printf("\nGia dien la : %.0f VND/kWh",S*15000);
	}else if (100<= S && S<150){
		printf("\nGia dien la : %.0f VND/kWh",S*20000);
	}else if (150<= S &&S < 200){
		printf("\nGia dien la : %.0f VND/kWh",S*25000);
	}else if(200<=S){
		printf("\nSo dien la %.0f VND/kWh",S*30000);
	}
	
return 0;    
}
