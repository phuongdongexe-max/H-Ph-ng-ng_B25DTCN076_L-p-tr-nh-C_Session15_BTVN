#include <stdio.h>
int difference(int a, int b) {
    return (a - b);
}
int findAccumulation(int a, int b) {
    return a * b;
}

int main() {
    int n1, n2;
    printf("Nhap vao so nguyen thu nhat: ");
    scanf("%d", &n1);
    printf("Nhap vao so nguyen thu hai: ");
    scanf("%d", &n2);
    int result = difference(n1, n2);
    int accumulationResult = findAccumulation(n1, n2);
    if (result < 0){
    	printf("Su chenh lech (gia tri tuyet doi) cua %d va %d la: %d\n", n1, n2, result * -1);
	} else {
		printf("Su chenh lech (gia tri tuyet doi) cua %d va %d la: %d\n", n1, n2, result);
	}
    printf("Tich cua %d va %d la: %d\n", n1, n2, accumulationResult);
    return 0;
}
