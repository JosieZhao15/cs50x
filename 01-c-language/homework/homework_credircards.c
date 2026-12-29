/* 
Task Instruction:
    - make a program that figures out a credit card number is fake or real using Luhn's Algorithm
    - ask user to input card number, and keeps asking if the number is negative or 0
    - output provider names based on the following:
        - AMEX
            first 2 digits: 34, 37
            length: 15
        - MASTERCARD
            first 2 digits: 51, 52, 53, 54, or 55
            length: 16
        - VISA
            first 1 digits: 4
            length: 13, 16
*/

lude <stdio.h>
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


    // Luhn’s Algorithm
    int length = 0;
    int sum = 0;
    long temp = card_number;

    while (temp > 0)
    {
        int digit = temp % 10; // store last digit of credit card number in variable

        if (length % 2 == 1)
        // 1st iteration starts with 0 cause first round starts with variable = 0 in line 22, then assigned as 1 end of first iteration
        // 2nd iteration starts with 1, and 1 % 2 == 1, so this digit multiplies by 2, and the next iteration starts with 2, multiplication is skipped
        // that's how the program is grabbing every other digit skipping the first one from the right side, based on the number of digits is odd or even
        // odd length's digit will multiply by 2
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

