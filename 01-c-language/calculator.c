#include <cs50.h>
#include <stdio.h>

void addition(void)
{
    int x = get_int("What's x? ");
    int y = get_int("What's y? ");

    int sum = x + y;

    printf("%i\n", sum); // string interpolation %i for int, C doesn't have built in string interpolation like Python
}

void meme(void)
{
    long dollars = 1;
    while (true)
    {
        char c = get_char("Here's $%li. Double it and give to next person? ", dollars);
        if (c == 'y')
        {
            dollars *= 2;
        }
        else
        {
            break;
        }
    }
}

void float_truncation(void)
{
    float x = get_int("What's x? ");
    float y = get_int("What's y? ");

    printf("%0.2f\n", x / y);
}

int main(void)
{
    addition();
    meme();
    float_truncation();
    return 0;
}