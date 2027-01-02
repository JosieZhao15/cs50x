#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int numbers[] = {20, 500, 10, 5, 100, 1, 50};
    int n = get_int("Number: ");
    int iterations = 0;

    for (int i = 0; i < 7; i++)
    {
        iterations += 1;
        // putting this line before if() will include the iteration round when target was found
        // otherwise putting it after the if() won't count another 1 for the current round when target is found
        if (numbers[i] == n)
        {
            printf("Found\n");
            printf("Iterations: %i\n", iterations);
            return 0;
        }
    }
    printf("Iterations: %i\n", iterations);
    printf("Not found\n");
    return 1;

}
