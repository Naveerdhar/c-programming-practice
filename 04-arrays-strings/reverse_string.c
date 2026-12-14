/*
 * Reverse a String
 * Reverse a word in place with two pointers.
 * Example: Input: hello -> Output: olleh
 * Author: Naveerdhar Karri (C programming practice, beginner level)
 */
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[100];
    printf("Enter a word: ");
    if (scanf("%99s", s) != 1) return 1;
    int len = (int)strlen(s);
    for (int i = 0, j = len - 1; i < j; i++, j--) {
        char t = s[i]; s[i] = s[j]; s[j] = t;
    }
    printf("Reversed: %s\n", s);
    return 0;
}
