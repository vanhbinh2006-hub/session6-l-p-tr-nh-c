#include <stdio.h>
int main (){
	int n,i,tong = 0;
	printf("nhap mot so nguyen duong n: ");
	scanf("%d", &n);
	if (n <= 0) {
	
        printf("vui long nhap mot so nguyen duong lon hon 0.\n");
        return 0;
    }
    for (i = 1; i <= n; i++) {
        tong += i;
    }
	printf("tong = %d\n", tong);

	return 0;
}
