/*
 * Binary Search
 * Search a sorted array by repeatedly halving the range.
 * Example: Array 5 12 18 23 31 42 56, key 23 -> Found at index 3
 * Author: Naveerdhar Karri (C programming practice, beginner level)
 */
#include <stdio.h>

int binary_search(const int a[], int n, int key) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (a[mid] == key) return mid;
        if (a[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

int main(void) {
    int a[] = {5, 12, 18, 23, 31, 42, 56}; /* must be sorted */
    int n = (int)(sizeof(a) / sizeof(a[0]));
    int key;
    printf("Sorted array: 5 12 18 23 31 42 56\nEnter key to search: ");
    if (scanf("%d", &key) != 1) return 1;
    int idx = binary_search(a, n, key);
    if (idx >= 0) printf("Found at index %d\n", idx);
    else printf("Not found\n");
    return 0;
}
