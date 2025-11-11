#include <stdio.h>
int binarySearch(int arr[], int n, int x) {
    int left, right;
    for (left = 0, right = n - 1; left <= right; ) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == x) {
            return mid;
        }
        if (arr[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return -1;
}
int main() {
    int n;
    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);
    int arr[n];
    int i;
    printf("Nhap cac phan tu cua mang (da sap xep tang dan):\n");
    for (i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    int found;
    printf("Nhap phan tu can tim kiem: ");
    scanf("%d", &found);
    int result = binarySearch(arr, n, found);
    if (result != -1) {
        printf("Tim thay %d tai chi so (index): %d\n", found, result);
    } else {
        printf("Khong tim thay %d trong mang.\n", found);
    }
    return 0;
}
