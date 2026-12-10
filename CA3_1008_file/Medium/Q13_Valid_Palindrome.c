#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>

int main(void) {
    char s[2000];
    printf("Enter a string: ");
    if (!fgets(s, sizeof(s), stdin)) return 1;

    int left = 0;
    int right = (int)strlen(s) - 1;

    while (left < right) {
        while (left < right && !isalnum((unsigned char)s[left])) left++;
        while (left < right && !isalnum((unsigned char)s[right])) right--;

        if (tolower((unsigned char)s[left]) !=
            tolower((unsigned char)s[right])) {
            printf("Valid palindrome: false\n");
            return 0;
        }
        left++;
        right--;
    }

    printf("Valid palindrome: true\n");
    return 0;
}
