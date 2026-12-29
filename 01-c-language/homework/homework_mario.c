#include <stdio.h>
#include <cs50.h>

void task1(void)
{
    int height = get_int("What's the height? ");

    for (int row = 0; row < height; row++)
    {

        for (int space = 0; space < height - row - 1; space++)
        {
            printf(" ");
        }

        for (int hash = 0; hash <= row; hash++)
        {
            printf("#");
        }

        printf("\n");
    }
}

void task2(void)
{
    int height;
    do
    {
        height = get_int("What's the height? Enter a number between 1 and 8: ");
    } while (height <= 0 || height > 8);
    
    const int space_width = 2;

    for (int i = 0; i < height; i++)
    {

        for (int left_space = 0; left_space < height - i - 1; left_space++)
        {
            printf(" ");
        }

        for (int brick1 = 0; brick1 <= i; brick1++)
        {
            printf("#");
        }

        for (int middle_space = 0; middle_space < space_width; middle_space++)
        {
            printf(" ");
        }

        for (int brick2 = 0; brick2 <= i; brick2++)
        {
            printf("#");
        }
        
        printf("\n");
    }
}

int main(void)
{
    task1();
    task2();
    return 0;
}