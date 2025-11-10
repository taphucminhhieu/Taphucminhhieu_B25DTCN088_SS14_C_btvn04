#include <stdio.h>
void find(int arr[], int n) {
    if (n > 0) {
        printf("=== Bat dau nhap du lieu cho mang ===\n");
        for (int i = 0; i < n; i++) {
            printf("nhap phan tu %d: ", i);
            scanf("%d", &arr[i]);
        }
    }
}

int main() {
    const int max = 100;
    int n;
    printf("Nhap kich thuoc mang: ", max); 
    scanf("%d", &n);
    if (n <= 0 || n > max) {
        printf("Kich thuoc khong hop le.\n");
        return 0;
    }

    int a[max];
    find(a, n);
    for (int i = 0; i < n; i++) { 
        printf("mang[%d] co gia tri: %d \n", i, a[i]);
    }

    return 0;
}
