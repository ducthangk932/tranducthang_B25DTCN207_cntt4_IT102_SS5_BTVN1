#include <stdio.h>

int main()
{
    int kwh, loai;
    long long tien_bac = 0;
    double tien_cuoi;
    double ty_le_phu_phi;

    printf("Nhap kWh va loai ho (1, 2, 3): ");
    if (scanf("%d %d", &kwh, &loai) != 2 || kwh < 0 || loai < 1 || loai > 3)
    {
        printf("Loi: Du lieu nhap khong hop le.\n");
        return 1;
    }

    int temp_kwh = kwh;

    if (temp_kwh > 200) {
        tien_bac += (long long)(temp_kwh - 200) * 3000;
        temp_kwh = 200;
    }
    if (temp_kwh > 100) {
        tien_bac += (long long)(temp_kwh - 100) * 2500;
        temp_kwh = 100;
    }
    if (temp_kwh > 50) {
        tien_bac += (long long)(temp_kwh - 50) * 2000;
        temp_kwh = 50;
    }
    if (temp_kwh > 0) {
        tien_bac += (long long)temp_kwh * 1500;
    }

    if (loai == 1) ty_le_phu_phi = 0.05; // GD: 5%
    else if (loai == 2) ty_le_phu_phi = 0.10; // KD: 10%
    else ty_le_phu_phi = 0.08; // SX: 8%

    tien_cuoi = (double)tien_bac * (1 + ty_le_phu_phi);

    printf("Tong Tien Dien: %.0f VNÐ\n", tien_cuoi);

    return 0;
}
