#include <stdio.h>
int mostNumber;
int appear;
void found(int arr[], int n) {
    int maxCount = 0;
    int maxElement = 0;
    int i, j;
    if (n == 0) {
        mostNumber = 0;
        appear = 0;
        return;
    }
    maxElement = arr[0];
    for (i = 0; i < n; i++) {
        int reality = 0;
        for (j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                reality++;
            }
        }
        if (reality > maxCount) {
            maxCount = reality;
            maxElement = arr[i];
        }
    }
    mostNumber = maxElement;
    appear = maxCount;
}
int main() {
    int n;
    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);
    int arr[n];
    int i;
    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    found(arr, n);
    printf("Phan tu xuat hien nhieu nhat la: %d\n", mostNumber);
    printf("So lan xuat hien: %d\n", appear);
    return 0;
}
