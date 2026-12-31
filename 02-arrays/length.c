#include <cs50.h>
#include <stdio.h>
#include <string.h>


void string_example1(void) {

    string name = get_string("Name: ");

    int n = 0;
    while (name[n] != '\0') { // in C, a valid string always ends with \0 as the last byte
        n += 1;
    }

    printf("Length: %i\n", n);
}

void strlen_function(void) {
    // strlen() from the <string.h> library
    string name = get_string("Name: ");
    int n = strlen(name);
    printf("Length: %i\n", n);
}



int main(void) {
    string_example1();
    strlen_function();
    return 0;
}
