#include <stdio.h>

int main() {
    int n;

    // Nh?p s? nguyên dýõng t? 1 ð?n 10
    do {
        printf("Nhap mot so nguyen tu 1 den 10: ");
        scanf("%d", &n);

        if (n < 1 || n > 10) {
            printf("Gia tri khong hop le! Vui long nhap lai.\n");
        }
    } while (n < 1 || n > 10);

    // In b?ng c?u chýõng c?a n
    printf("\nBang cuu chuong cua %d:\n", n);
    for (int i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }

    return 0;
}

