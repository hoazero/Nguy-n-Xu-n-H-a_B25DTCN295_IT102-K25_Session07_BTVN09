#include <stdio.h>
#include <math.h>

int main() {
    int n;
    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);

    printf("Cac cap (a, b) thoa man a^3 + b^3 = %d la:\n", n);

    int dem = 0;
    for (int a = 0; a <= cbrt(n); a++) {   
        for (int b = 0; b <= cbrt(n); b++) {
            if (a * a * a + b * b * b == n) {
                printf("(%d, %d)\n", a, b);
                dem++;
            }
        }
    }

    if (dem == 0) {
        printf("Khong co cap (a, b) nao thoa man.\n");
    }

    return 0;
}

