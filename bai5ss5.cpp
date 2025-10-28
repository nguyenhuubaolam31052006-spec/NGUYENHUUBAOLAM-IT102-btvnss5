#include <stdio.h>
int main (){
	int age;
	float giaVe = 20000;
	float soTienPhaiTra;
	printf("Hay nhap tuoi cua ban: ");
	scanf("%d" , &age);
	if(age < 0 || age > 120){
		printf("Tuoi khong hop le.\n");
	} else {
		if(age < 6){
			soTienPhaiTra = giaVe * 0;
		}
		else if (age <= 18){
			soTienPhaiTra = giaVe * 0,5;
		}
		else if (age <= 60 ){
			soTienPhaiTra = giaVe * 1;
		}
		else {
			soTienPhaiTra = giaVe * 0,7;
		}
		printf("So tien phai tra la: %.f VND\n" , soTienPhaiTra);
	}
	return 0;
}
