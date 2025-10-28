#include <stdio.h>
#include <math.h>

int main() {
    char c;

    printf("Nhap vao mot ky tu duy nhat: ");
    if (scanf(" %c", &c) != 1) {
        printf("Loi nhap ky tu.\n");
        return 1;
    }
    if (c >= 'a' && c <= 'z') {
        char hoa = c - 32;
        printf("Ky tu hoa tuong ung: %c\n", hoa);
    } 
    else if (c >= 'A' && c <= 'Z') {
        char thuong = c + 32;
        printf("Ky tu thuong tuong ung: %c\n", thuong);
    } 
    else {
        printf("Khong phai chu cai.\n");
    }

    return 0;
}
