#include <stdio.h>

int main() {
    int a, b, i, ucln;

    printf("nhap so nguyen duong thu nhat: ");
    scanf("%d", &a);
    printf("nhap so nguyen duong thu hai: ");
    scanf("%d", &b);

    if (a <= 0 || b <= 0) {
        printf("vui long nhap 2 so nguyen duong\n");
        return 0;
    }

    ucln = 1;

    for (i = 1; i <= a && i <= b; i++) {
        if (a % i == 0 && b % i == 0) {
            ucln = i;
        }
    }

    printf("uoc chung lon nhat (UCLN) cua %d va %d la: %d\n", a, b, ucln);

    return 0;
}

