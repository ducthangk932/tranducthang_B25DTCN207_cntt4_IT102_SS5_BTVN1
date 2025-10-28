#include <stdio.h>

int main()
{
    double a, b, kq;
    char tt;

    printf("Nhap a, b va toan tu (+, -, *, /): ");
    scanf("%lf %lf %c", &a, &b, &tt);

    switch (tt)
    {
    case '+': kq = a + b; break;
    case '-': kq = a - b; break;
    case '*': kq = a * b; break;
    case '/':
        if (b == 0) {
            printf("Loi: Khong the chia cho 0\n");
            return 1;
        }
        kq = a / b;
        break;
    default:
        printf("Loi: Toan tu khong hop le\n");
        return 1;
    }

    printf("Ket qua: %.2lf\n", kq);

    return 0;
}
