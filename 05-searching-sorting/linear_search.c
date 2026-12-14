/*
 * Linear Search
 * Search each element until the key is found.
 * Example: Array 10 25 30 45 50, key 30 -> Found at index 2
 * Author: Naveerdhar Karri (C programming practice, beginner level)
 */
#include <stdio.h>

int linear_search(const int a[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (a[i] == key) return i;
    }
    return -1;
}

int main(void) {
    int a[] = {10, 25, 30, 45, 50};
    int n = (int)(sizeof(a) / sizeof(a[0]));
    int key;
    printf("Array: 10 25 30 45 50\nEnter key to search: ");
    if (scanf("%d", &key) != 1) return 1;
    int idx = linear_search(a, n, key);
    if (idx >= 0) printf("Found at index %d\n", idx);
    else printf("Not found\n");
    return 0;
}
