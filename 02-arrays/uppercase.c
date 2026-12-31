#include <cs50.h>
#include <stdio.h>
#include <string.h>
#include <ctype.h>

void example1(void) {

    // manual solution for changing upper or lower case

    string s = get_string("Before: ");
    printf("After: ");
    for (int i = 0, n = strlen(s); i < n; i++) {

        // i is lowercase
        if (s[i] >= 'a' && s[i] <= 'z') {
            printf("%c", s[i] - 32);
        }
        else {
            printf("%c", s[i]);
        }
    }
    printf("\n");
}

void example2(void) {

    // use ctype.h library to change upper or lower case

    string s = get_string("Before: ");
    printf("After: ");
    for (int i = 0, n = strlen(s); i < n; i++) {
        if (islower(s[i])) {
            printf("%c", toupper(s[i])); // ctype.h function, toupper(), islower()
        }
        else {
            printf("%c", s[i]);
        }
    }
    printf("\n");
}


void example3(void) {

    // even more effecient way to improve example2()

    string s = get_string("Before: ");
    printf("After: ");
    for (int i = 0, n = strlen(s); i < n; i++) {
        printf("%c", toupper(s[i])); // print all characters in the loop as uppercase
    }
    printf("\n");
}



int main(void) {
    example1();
    example2();
    example3();
    return 0;
}
