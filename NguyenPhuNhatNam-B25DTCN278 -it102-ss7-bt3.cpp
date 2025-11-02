#include <stdio.h>

int main() {
    int N, i = 1, tong = 0;

    printf("Nhap N = ");
    scanf("%d", &N);

    while (i <= N) {
        tong += i;
        i++;
    }

    printf("Tong = %d\n", tong);

    return 0;
}


