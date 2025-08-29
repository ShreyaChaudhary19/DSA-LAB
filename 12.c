#include <stdio.h>

int countDigits(int n) {
    int count = 0;
    if (n == 0) return 1;
    if (n < 0) n = -n;
    while (n != 0) {
        n /= 10;
        count++;
    }
    return count;
}

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    printf("Number of digits: %d\n", countDigits(num));
    return 0;
}