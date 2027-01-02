#include <cs50.h>
#include <stdio.h>
#include <string.h>

// string.h library has strcmp, or string comparision, it compares two strings on the left and right of ==

int main(void)
{
    string strings[] = {"battleship", "boot", "cannon", "iron", "thimble", "top hat"};
    string s = get_string("String: ");
    int iterations = 0;

    for (int i = 0; i < 6; i++)
    {
        iterations += 1;
        if (strcmp(strings[i], s) == 0) // use strcomp
        {
            printf("Found\n");
            printf("Iterations: %i\n", iterations);
            return 0;
        }
    }
    printf("Not found\n");
    printf("Iterations: %i\n", iterations);
    return 1;
}
