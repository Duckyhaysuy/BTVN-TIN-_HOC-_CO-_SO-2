#include <stdio.h>

int main() {
    int arr[1000];
    int n = 0;
    int x;
    int sum = 0;
    float avg;

    do {
        printf("Nhap so (nhap 0 de dung): ");
        scanf("%d", &x);
        if (x != 0) {
            arr[n] = x;
            n = n + 1;
            sum = sum + x;
        }
    } while (x != 0 && n < 1000);

    printf("So luong so da nhap: %d\n", n);

    if (n == 0) {
        printf("Khong co so nao duoc nhap.\n");
        printf("Tong: 0\n");
        printf("Trung binh: 0.0\n");
        return 0;
    }

    printf("Cac so da nhap: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    printf("Tong: %d\n", sum);

    avg = (float)sum / (float)n;
    printf("Trung binh: %.1f\n", avg);

    return 0;
}

