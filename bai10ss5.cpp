#include <stdio.h>
int main (){
	float cost, phuPhi = 0, tienBacThang = 0, kWh;
	int loaiHo;
	printf("Nhap so dien tieu thu (kWh):");
	scanf("%f" , &kWh );
	printf("Nhap loai ho (1: Gia dinh, 2: Kinh doanh, 3: San xuat):");
	scanf("%d" , &loaiHo);

	
	if(kWh < 0){
		printf("So dien khong hop le.\n");
		return;
	}
	
	if(kWh <= 50){
		tienBacThang = kWh * 1500;
	}
	else if(kWh > 50 && kWh <= 100){
		tienBacThang = 50 * 1500 + (kWh - 50) * 2000;
	}
	else if(kWh > 100 && kWh <= 200){
		tienBacThang = 50 * 1500 + 50 * 2000 + (kWh- 100) * 2500;
	}
	else {
		tienBacThang = 50 * 1500 + 50 * 2000 + 100 * 2500 + (kWh - 200) * 3000;
	}
	
	if(loaiHo == 1){
		phuPhi = tienBacThang * 0,05;
	}
	else if(loaiHo == 2){
		phuPhi = tienBacThang * 0,1;
	}
	else if (loaiHo == 3){
		phuPhi = tienBacThang * (8/100);
	}
	else{
		printf("Loai ho kh hop le.\n");
		return 0;
	}
	cost = tienBacThang + phuPhi;
	printf("Tong tien dien la: %.0f VND\n" , cost);
	return 0;
} 
