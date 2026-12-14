/*
 * Largest Element in Array
 * Linear scan to find maximum.
 * Example: Input: 6 / 4 9 2 15 7 3 -> Largest = 15
 * Author: Naveerdhar Karri (C programming practice, beginner level)
 */
#include <stdio.h>

int main(void) {
    int n;
    printf("How many numbers? ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > 100) return 1;
    int a[100];
    printf("Enter %d numbers: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) return 1;
    }
    int largest = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > largest) largest = a[i];
    }
    printf("Largest = %d\n", largest);
    return 0;
}
