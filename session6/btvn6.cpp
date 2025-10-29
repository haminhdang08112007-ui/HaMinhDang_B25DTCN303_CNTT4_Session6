#include <stdio.h>

int main() {
    int a, b;

    // Nh?p hai s? nguyên dýõng
    printf("Nhap so thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so thu hai: ");
    scanf("%d", &b);

    // Ki?m tra ð?u vào h?p l?
    if (a <= 0 || b <= 0) {
        printf("Vui long nhap hai so nguyen duong!\n");
        return 0;
    }

    // Tính UCLN b?ng thu?t toán Euclid
    int x = a, y = b;
    while (y != 0) {
        int r = x % y;
        x = y;
        y = r;
    }
    int ucln = x;

    // Tính BCNN d?a trên công th?c: a * b = UCLN * BCNN
    int bcnn = (a * b) / ucln;

    // In k?t qu?
    printf("Boi chung nho nhat (BCNN) cua %d va %d la: %d\n", a, b, bcnn);

    return 0;
}

