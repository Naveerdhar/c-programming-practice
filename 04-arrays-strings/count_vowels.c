/*
 * Count Vowels in a String
 * Count a/e/i/o/u in a word.
 * Example: Input: education -> Vowels = 5
 * Author: Naveerdhar Karri (C programming practice, beginner level)
 */
#include <stdio.h>
#include <ctype.h>

int main(void) {
    char s[100];
    int count = 0;
    printf("Enter a word: ");
    if (scanf("%99s", s) != 1) return 1;
    for (int i = 0; s[i] != '\0'; i++) {
        char ch = (char)tolower((unsigned char)s[i]);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') count++;
    }
    printf("Vowels = %d\n", count);
    return 0;
}
