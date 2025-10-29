#include <stdio.h>

int main() {
    int a, b, x, y, ucln, bcnn;

    printf("nhap so thu nhat: ");
    scanf("%d", &a);
    printf("nhap so thu hai: ");
    scanf("%d", &b);

    x = a; 
    y = b;

    while (a != b) {
        if (a > b)
            a = a - b;
        else
            b = b - a;
    }
    ucln = a;

    bcnn = (x * y) / ucln;

    printf("boi chung nho nhat (BCNN) cua %d va %d la: %d\n", x, y, bcnn);

    return 0;
}

