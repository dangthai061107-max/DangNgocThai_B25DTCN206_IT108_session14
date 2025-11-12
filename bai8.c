#include <stdio.h>

void kiemTraSoHoanHao(int n) {
    if (n <= 0) {
        printf("%d khong phai la so hoan hao.\n", n);
        return;
    }

    int tong = 0;

    for (int i = 1; i <= n / 2; i++) {
        if (n % i == 0)
            tong += i;
    }

    if (tong == n)
        printf("%d la so hoan hao.\n", n);
    else
        printf("%d khong phai la so hoan hao.\n", n);
}

int main() {
    int a, b;

    printf("Nhap so thu nhat: ");
    scanf("%d", &a);

    printf("Nhap so thu hai: ");
    scanf("%d", &b);

    kiemTraSoHoanHao(a);
    kiemTraSoHoanHao(b);

    return 0;
}

