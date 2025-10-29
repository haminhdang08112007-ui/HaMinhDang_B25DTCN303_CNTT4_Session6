#include <stdio.h>

int main() {
    int N;
    int tong = 0;

    // Nh?p s? nguyên dýõng N
    printf("Nhap N = ");
    scanf("%d", &N);

    // Ki?m tra N có h?p l? không
    if (N <= 0) {
        printf("Vui long nhap so nguyen duong!\n");
        return 0;
    }

    // Tính t?ng t? 1 ð?n N b?ng v?ng l?p for
    for (int i = 1; i <= N; i++) {
        tong += i;
    }

    // In k?t qu?
    printf("Tong = %d\n", tong);

    return 0;
}

