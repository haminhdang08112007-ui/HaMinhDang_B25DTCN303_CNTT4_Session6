#include <stdio.h>

int main() {
    // V?ng l?p ngoài: duy?t các b?ng t? 1 ð?n 9
    for (int i = 1; i <= 9; i++) {
        printf("\nBang cuu chuong cua %d:\n", i);

        // V?ng l?p trong: in các phép nhân t? 1 ð?n 10
        for (int j = 1; j <= 10; j++) {
            printf("%d x %d = %d\n", i, j, i * j);
        }
    }

    return 0;
}

