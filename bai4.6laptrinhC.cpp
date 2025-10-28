#include<stdio.h>
int main(){
	float a,b,S;
	
	printf("Nhap vao so dien dau thang: ");
	scanf("%f",&a);
	
	printf("Nhap vao so dien cuoi thang: ");
	scanf("%f",&b);
	
	S = b - a ;
	printf("\nTong so dien tieu thu : %.0f",S);
	
	if(0<S&& S<50){
		printf("\nGia dien la : 10.000VND/kWh");
	}else if (50<S && S<100){
    	printf("\nGia dien la : 15.000VND/kWh");
	}else if (100<= S && S<150){
		printf("\nGia dien la : 20.000VND/kWh");
	}else if (150<= S &&S < 200){
		printf("\nGia dien la : 25.000VND/kWh");
	}else if(200<=S){
		printf("\nSo dien la 30.000VND/kWh");
	}
	
return 0;    
}
