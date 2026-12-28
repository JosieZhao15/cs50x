#include <stdio.h>
#include <stdbool.h>
#include <cs50.h>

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

void forever_loop(void) {
    while (true) {
        printf("forever loop: Meow\n");
    }
}

int input_loop(void) {
    
    int n;

    while (true) {
        n = get_int("What's n? ");
        if (n >= 0) {
            break; // how to break out of a forever loop
        }
    }

    for (int i = 0; i <= n; i++) {
        printf("Meow\n");
    }
}

int main(void) {
    while_loop();
    for_loop();
    input_loop();
    return 0;
}