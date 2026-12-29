#include <stdio.h>
#include <cs50.h>


int main(void) 
{
    long card_number;
    do
    {
        card_number = get_long("Enter Credit Card Number: ");
    } while (card_number <= 0);
    

    long first2_digits = card_number;
    while (first2_digits >= 100)
    {
        first2_digits = first2_digits / 10;
    }


    int length = 0;
    int sum = 0;
    long temp = card_number;

    while (temp > 0)
    {
        int digit = temp % 10;

        if (length % 2 == 1) 
        {
            digit = digit * 2;
            if (digit > 9) 
            {
                digit = (digit / 10) + (digit % 10);
            }
        }
        length = length + 1;
        sum = sum + digit;
        temp = temp / 10;
    }


    if (sum % 10 == 0) 
    {
        if ((length == 15) && (first2_digits == 34 || first2_digits == 37))
        {
            printf("AMEX\n");
        }

        else if ((length == 16) && (first2_digits >= 51 && first2_digits <= 55))
        {
            printf("MASTERCARD\n");
        }

        else if ((length == 13 || length == 16) && (first2_digits / 10 == 4))
        {
            printf("VISA\n");
        }

        else
        {
            printf("INVALID\n");
        }
    }
    
    else
    {
        printf("INVALID\n");
    }
}

