#include <stdio.h>
#include <cs50.h>

// this file created to test run the debug50 debugger in the main() loop, see how the debugger shows every iteration's variable value

void print_column(int height);

int main(void) {
    int h = get_int("Height: ");
    print_column(h);
}

void print_column(int height) {
    for (int i = 0; i <= height; i++) {
        printf("#\n");
    }
}
