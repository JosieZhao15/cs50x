#include <stdio.h>
#include <cs50.h>

int main(int argc, string argv[]) {

    int argument_count = 2;
    if (argc == argument_count) {
        printf("Hello, %s\n", argv[1]);
    }
    else {
        printf("Hello world\n");
    }
}

// this allows command line arguments to be entered when compiling, when entering ./greet name
// for example enter command line ./greet Kelly
// argument count is the number of elemnts in the array, starts with index 0
// if argc only allows 2, that means there can only be 2 words entered including "Hello" from printf() that was added in the code already
