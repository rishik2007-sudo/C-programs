#include <stdio.h>
#include <math.h>
int main() {
    int n, remainder, base = 1, decimal = 0;
    printf("Enter a binary number: ");
    scanf("%d", &n);
    while (n > 0) {
        remainder = n % 10;
        decimal += remainder * base;
        n /= 10;
        base *= 2;
    }
    printf("Decimal = %d\n", decimal);
    return 0;
}
