#include <stdio.h>
int main() {
    int n, i, sum = 0;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);
    int arr[n];

    for(i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("Cac gia tri chan: ");
    for(i = 0; i < n; i++) {
        if(arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
        }
    }

    printf("\nCac gia tri le: ");
    for(i = 0; i < n; i++) {
        if(arr[i] % 2 != 0) {
            printf("%d ", arr[i]);
        }
    }

    for(i = 0; i < n; i++) {
        if(arr[i] % 2 != 0) {
            sum += arr[i];
        }
    }

    printf("\nTong cac so le la: %d", sum);
    
    return 0;
}

