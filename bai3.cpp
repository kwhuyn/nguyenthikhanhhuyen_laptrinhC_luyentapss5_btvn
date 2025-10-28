#include <stdio.h>
int main(){
	float diemTB;
	 printf("Nhap diem TB:");
	 scanf("%f",&diemTB);
	 if (diemTB<0 || diemTB>10){
	 	printf("Nhap diem khong hop le");
	}else if (diemTB>=8){
		printf("hoc luc gioi");
	
	 }else if (diemTB>=6,5){
	 	printf("hoc luc kha");
	 	
	 }else{
	 	printf("hoc luc yeu");
	 }
	return 0;
}

