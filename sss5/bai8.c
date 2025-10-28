#include <stdio.h>

int main()
{
    int m3;
    long long tien = 0;

    printf("Nhap m3: ");
    if (scanf("%d", &m3) != 1 || m3 < 0)
    {
        printf("Loi: So m3 khong hop le.\n");
        return 1;
    }

    if (m3 > 30)
    {
        tien += (long long)(m3 - 30) * 10000;
        m3 = 30;
    }
    if (m3 > 20)
    {
        tien += (long long)(m3 - 20) * 8500;
        m3 = 20;
    }
    if (m3 > 10)
    {
        tien += (long long)(m3 - 10) * 7000;
        m3 = 10;
    }
    if (m3 > 0)
    {
        tien += (long long)m3 * 6000;
    }

    printf("Tong tien nuoc: %lld VND\n", tien);

    return 0;
}
