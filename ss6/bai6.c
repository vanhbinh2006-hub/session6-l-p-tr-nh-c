#include <stdio.h>

int main() {
    int choice;
    float a, b, result;

    printf("nhap so thu nhat: ");
    scanf("%f", &a);
    printf("nhap so thu hai: ");
    scanf("%f", &b);

    do {
        printf("1. tong 2 so\n");
        printf("2. hieu 2 so\n");
        printf("3. tich 2 so\n");
        printf("4. thuong 2 so\n");
        printf("5. thoat\n");
        printf("lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                result = a + b;
                printf("tong cua %.2f va %.2f la: %.2f\n", a, b, result);
                break;

            case 2:
                result = a - b;
                printf("hieu cua %.2f va %.2f la: %.2f\n", a, b, result);
                break;

            case 3:
                result = a * b;
                printf("tich cua %.2f va %.2f la: %.2f\n", a, b, result);
                break;

            case 4:
                if (b != 0)
                    printf("thuong cua %.2f va %.2f la: %.2f\n", a, b, a / b);
                else
                    printf("loi: khong the chia cho 0\n");
                break;

            case 5:
                printf("chuong trinh ket thuc. tam biet\n");
                break;

            default:
                printf("lua chon khong hop le. vui long chon lai\n");
        }

    } while (choice != 5);

    return 0;
}

