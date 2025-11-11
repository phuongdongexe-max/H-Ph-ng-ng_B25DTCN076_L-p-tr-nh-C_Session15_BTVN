#include <stdio.h>
int total(int n) {
    int sum = 0;
    int number;
    if (n < 0) {
        n = -n;
    }
    while (n != 0) {
        number = n % 10;
        sum = sum + number;
        n = n / 10;
    }
    return sum;
}
int main() {
    int x;
    printf("Nhap vao mot so nguyen: ");
    scanf("%d", &x);
    int result = total(x);
    printf("Tong cac chu so cua %d la: %d\n", x, result);
    return 0;
}
