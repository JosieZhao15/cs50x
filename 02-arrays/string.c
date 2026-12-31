#include <cs50.h>
#include <stdio.h>
#include <string.h>

void example1(void) {
    string s = get_string("Input: ");
    printf("Output: ");
    for (int i = 0; i < strlen(s); i++) {
        printf("%c", s[i]);
    }
    printf("\n");

    /* not the most effecient program, it's checking strlen() every single iteration */
}

void example2(void) {

    // how to fix the effeciency issue in example1()

    string s = get_string("Input: ");
    printf("Output: ");
    for (int i = 0, n = strlen(s); i < n; i++) {
        // create the n variable when declaring i, in the same location
        printf("%c", s[i]);
    }
    printf("\n");

    /* not the most effecient program, it's checking strlen() every single iteration */
}

int main(void) {
    example1();
    example2();
    return 0;
}
