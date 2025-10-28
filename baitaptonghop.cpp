#include<stdio.h>
int main(){
	int namsinh,tuoi;
	int namhientai = 2025;
	float diemtrungbinh;
	
	printf("Thong tin sinh vien: ");
	
	printf("\nNhap nam sinh: ");
	scanf("%d",&namsinh);
	
	if(namsinh>1900 && namsinh<=2025){
	}else{
		printf("Nam sinh khong hop le");
	}
	
	tuoi = namhientai - namsinh;
	printf("\nTuoi :%d ",tuoi);
	
	printf("\nNhap diem trung binh: ");
	scanf("%f",&diemtrungbinh);
	
	if(diemtrungbinh<5.0){
		printf("Hoc luc :Yeu");
	}else if (diemtrungbinh>=5.0 && diemtrungbinh<6.4){
		printf("Hoc luc :Trung binh");
	}else if (diemtrungbinh>=6.5 && diemtrungbinh<7.9){
		printf("Hoc luc :Kha");
	}else if(diemtrungbinh>=8){
		printf("Hoc luc :Gioi");
	}else if(diemtrungbinh<0 && diemtrungbinh>10){
		printf("Khong hop le!");
	}
}
