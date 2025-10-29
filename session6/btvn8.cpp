#include <stdio.h>
#include <math.h>

int main() {
    int n;

    // Nh?p s? nguyên b?t k?
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    // N?u là s? âm, in d?u tr? và ð?i sang s? dýõng
    if (n < 0) {
        printf("-%d co cac chu so: ", n);
        n = -n;
    }

    // N?u n = 0
    if (n == 0) {
        printf("0\n");
        return 0;
    }

    // Ð?m s? ch? s?
    int temp = n, soChuSo = 0;
    while (temp > 0) {
        temp /= 10;
        soChuSo++;
    }

    // Tách và in t?ng ch? s? t? trái sang ph?i
    printf("Cac chu so: ");
    for (int i = soChuSo - 1; i >= 0; i--) {
        int chia = pow(10, i);
        int chuSo = n / chia;
        printf("%d ", chuSo);
        n %= chia;
    }

    printf("\n");
    return 0;
}

