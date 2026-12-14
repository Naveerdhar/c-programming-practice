/*
 * Selection Sort
 * Repeatedly select the smallest remaining element.
 * Example: Input: 5 / 64 25 12 22 11 -> 11 12 22 25 64
 * Author: Naveerdhar Karri (C programming practice, beginner level)
 */
#include <stdio.h>

void selection_sort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[min_idx]) min_idx = j;
        }
        int t = a[i]; a[i] = a[min_idx]; a[min_idx] = t;
    }
}

int main(void) {
    int n;
    printf("How many numbers? ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > 100) return 1;
    int a[100];
    printf("Enter %d numbers: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) return 1;
    }
    selection_sort(a, n);
    printf("Sorted:");
    for (int i = 0; i < n; i++) printf(" %d", a[i]);
    printf("\n");
    return 0;
}
