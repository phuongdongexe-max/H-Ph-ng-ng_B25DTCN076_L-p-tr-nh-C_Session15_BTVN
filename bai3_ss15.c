#include <stdio.h>
int reverse(int n) {
    int reverseNumber = 0;
    int number;
    while (n != 0) {
        number = n % 10;
        reverseNumber = (reverseNumber * 10) + number;
        n = n / 10;
    }
    return reverseNumber;
}
int main() {
    int x;
    printf("Nhap vao mot so nguyen: ");
    scanf("%d", &x);
    int result = reverse(x);
    printf("So dao nguoc cua %d la: %d\n", x, result);
    return 0;
}
