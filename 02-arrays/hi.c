#include <stdio.h>
#include <cs50.h>

void example1(void) {

    char c1 = 'H';
    char c2 = 'I';
    char c3 = '!';

    printf("%i %i %i\n", c1, c2, c3);
    // they are also numbers in Ascii so compiler can print them as numbers

}

void string_example1(void) {

    string s = "HI!";
    printf("%s\n", s); // string is an array of char
}

void string_example2(void) {

    string s = "HI!";
    printf("%i %i %i %i\n", s[0], s[1], s[2], s[3]); // the 4th digit is 0, cause the 8 byte will generate 00000000
    // print using int %i and indexing the string array can still give output of numbers
    // because string is an array of char, and each letter has a number value based on Ascii
}

void array_of_strings(void) {

    string words[2];
    words[0] = "HI!";
    words[1] = "BYE!";

    printf("%s\n", words[0]);
    printf("%s\n", words[1]);

    // print char in a string from the array
    printf("%c %c %c\n", words[0][0], words[0][1], words[0][2]);
}

int main(void) {
    example1();
    string_example1();
    string_example2();
    array_of_strings();
    return 0;
}

