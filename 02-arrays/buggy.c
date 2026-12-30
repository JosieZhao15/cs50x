#include <stdio.h>
#include <cs50.h>

int hello_world(void) {
    char name = get_char("What's your name? ");
    printf("%c", name);
}

int bricks(void) {
    for (int i = 0; i < 3; i++) {
        printf("i is %i\n", i); // see the i value in each iteration, for logical bugs, say if the output should be 2 bricks instead of 3
        printf("#\n");
    }
}


// create a function to print out bricks
void print_column(int height) {
    for (int i = 0; i < height; i++) {
        // printf("i is %i", i); this line can compile and show the printed bricks associated to each i iteration
        printf("#\n");
    }
}

int height(void) {
    int h = get_int("Height: ");
    print_column(h);
}

int main(void) {
    bricks();
    height();
    return 0;
}