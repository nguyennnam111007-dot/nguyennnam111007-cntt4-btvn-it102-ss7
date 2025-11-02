#include <stdio.h>

int main() {
    int n, i = 1;

    // Nh?p s? n và ki?m tra di?u ki?n
    printf("Nhap mot so tu 1 den 10: ");
    scanf("%d", &n);

    while (n < 1 || n > 10) {
        printf("So khong hop le! Vui long nhap lai (1-10): ");
        scanf("%d", &n);
    }

    // In bang cuu chuong
    printf("\nBang cuu chuong cua %d:\n", n);
    while (i <= 10) {
        printf("%d x %d = %d\n", n, i, n * i);
        i++;
    }

    return 0;
}

