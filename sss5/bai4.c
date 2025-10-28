#include <stdio.h>

int main() {
	float thu_nhap, thue_suat, thue_phai_dong;
	
	printf("so tien: ");
	scanf("%f, &thu_nhap");
	
	if (thu_nhap<=5.0){
		thue_suat=5.0;
	}else if (thu_nhap<=10.0) {
		thue_suat=10.0;
	}else {
		thue_suat=15.0;
	}
	
	thue_phai_dong = thu_nhap * (thue_suat / 100.0);
	printf("thue thu nhap phai dong : %2f\n", thue_phai_dong);
	
	return 0; 
} 
