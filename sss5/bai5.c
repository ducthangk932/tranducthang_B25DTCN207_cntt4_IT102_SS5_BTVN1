#include <stdio.h>

int main()
{
    int t;
    double tt;
    
    printf("Nhap Tuoi : ");
    if (scanf("%d", &t) != 1 || t < 0 || t > 120)
    {
        printf("Tuoi khong hop le\n");
        return 1;
    }

    if (t < 6)
        tt = 0.0;
    else if (t <= 18)
        tt = 20000.0 * 0.5;
    else if (t <= 60)
        tt = 20000.0 * 1.0;
    else
        tt = 20000.0 * 0.7;

    printf("So tien ve : %.0f VNÐ\n", tt);

    return 0;
}
