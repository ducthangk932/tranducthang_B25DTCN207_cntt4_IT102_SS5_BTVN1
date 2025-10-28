#include <stdio.h>

int main() {
    float heSoLuong;
    int soNgayCong;
    int chucVu;
    long long phuCap = 0;
    long long thuong = 0;
    long long luong = 0;
    const long long TIEN_NGAY = 160000;
    const long long THUONG_VUOT = 200000;
    const int NGUONG_CONG = 26;

    printf("Nhap he so luong: ");
    scanf("%f", &heSoLuong);

    printf("Nhap so ngay cong trong thang: ");
    scanf("%d", &soNgayCong);

    printf("Nhap chuc vu (1: Nhan vien, 2: To truong, 3: Quan ly): ");
    scanf("%d", &chucVu);

    if (chucVu == 1) {
        phuCap = 500000;
    } else if (chucVu == 2) {
        phuCap = 1000000;
    } else if (chucVu == 3) {
        phuCap = 2000000;
    } else {
        phuCap = 0;
    }

    thuong = (soNgayCong > NGUONG_CONG) 
             ? (long long)(soNgayCong - NGUONG_CONG) * THUONG_VUOT 
             : 0;
    
    luong = (long long)((double)soNgayCong * TIEN_NGAY * heSoLuong * 160000 ) + phuCap + thuong;

    printf("He so luong: %.1f\n", heSoLuong);
    printf("So ngay cong: %d\n", soNgayCong);
    
    printf("Phu cap chuc vu: %lld VND\n", phuCap);
    printf("Thuong ngay cong vuot: %lld VND\n", thuong);

    return 0;
}

