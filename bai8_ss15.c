#include <stdio.h>
int removeDuplicates(int arr[], int size) {
    int newSize = 0;
    int i, j;
    for (i = 0; i < size; i++) {
        int existed = 0;
        for (j = 0; j < newSize; j++) {
            if (arr[j] == arr[i]) {
                existed = 1;
                break;
            }
        }
        if (existed == 0) {
            arr[newSize] = arr[i];
            newSize++;
        }
    }
    return newSize;
}
void printArray(int arr[], int n) {
    int i;
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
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
    printf("Mang ban dau: ");
    printArray(arr, n);
    int newSize = removeDuplicates(arr, n);
    printf("Mang sau khi loai bo trung lap: ");
    printArray(arr, newSize);
    return 0;
}			
