/*
 * Array Sum and Average
 * Read n numbers into an array; print sum and average.
 * Example: Input: 5 / 10 20 30 40 50 -> Sum = 150, Average = 30.00
 * Author: Naveerdhar Karri (C programming practice, beginner level)
 */
#include <stdio.h>

int main(void) {
    int n;
    printf("How many numbers? ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > 100) return 1;
    int a[100];
    long long sum = 0;
    printf("Enter %d numbers: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) return 1;
        sum += a[i];
    }
    printf("Sum = %lld\nAverage = %.2f\n", sum, (double)sum / n);
    return 0;
}
