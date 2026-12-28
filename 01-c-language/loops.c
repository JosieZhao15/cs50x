#include <stdio.h>

void while_loop(void) {
    int i = 0;
    while (i < 3) {
        printf("while loop: Meow\n");
        i++;
    }
}


void for_loop(void) {
    for (int i = 0; i < 3; i++) {
        printf("for loop: Meow\n");
    }
}


int main(void) {
    while_loop();
    for_loop();
    return 0;
}