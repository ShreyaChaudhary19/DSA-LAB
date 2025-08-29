#include <stdio.h>

int main() {
    int n, i;
    double sum = 0.0, num, average;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Number of elements must be positive.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter number %d: ", i + 1);
        scanf("%lf", &num);
        sum += num;
    }

    average = sum / n;
    printf("Average = %.2lf\n", average);

    return 0;
}