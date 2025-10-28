#include <stdio.h>

int main() {
	float diem;
	printf("nhap diem: ");
	scanf("%f", &diem);
	
	if(diem>=8) {
		printf("hoc luc gioi\n"); 
	} else if(diem>=6.5) {
		printf("hoc luc kha\n");
	} else if(diem>=5.0){
        printf("hoc luc trung binh\n");	
    } else {
    	printf("hoc luc yeu\n");
	}
	
	
	return 0;
}
