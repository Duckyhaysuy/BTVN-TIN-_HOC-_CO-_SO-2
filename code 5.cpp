#include <stdio.h>
int main() {
    int n, a, b;

    do {
    	printf("Menu.\n");
        printf("1. Tinh tong hai so\n");
        printf("2. Tinh hieu hai so\n");
        printf("3. Tinh tich hai so\n");
        printf("4. Thoat\n");
        printf("Chon: ");
        scanf("%d", &n);

        if(n >= 1 && n <= 3) {
            printf("Nhap a: ");
            scanf("%d", &a);
            printf("Nhap b: ");
            scanf("%d", &b);
        }

        if(n == 1) {
            printf("Tong: %d\n", a + b);
        } 
        else if(n == 2) {
            printf("Hieu: %d\n", a - b);
        } 
        else if(n == 3) {
            printf("Tich: %d\n", a * b);
        }

    } while(n != 4);

    printf("Chuong trinh ket thuc!");
    
    return 0;
}

