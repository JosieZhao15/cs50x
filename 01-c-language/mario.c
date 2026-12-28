#include <stdio.h>
#include <cs50.h>

void question_marks(void)
{
    for (int i = 0; i < 4; i++)
    {
        printf("?");
    }
    printf("\n");
}

void vertical_blocks(void)
{
    for (int i = 0; i < 4; i++)
    {
        printf("#\n");
    }
}

void row_bricks(void)
{
    const int bricks = 5; // constant won't allow the variable to be mutable later in the code file
    
    for (int i = 0; i < bricks; i++)
    {
        for (int j = 0; j < bricks; j++)
        {
            printf("#");
        }
        printf("\n");
    }
}

int main() 
{
    question_marks();
    vertical_blocks();
    row_bricks();
    return 0;
}