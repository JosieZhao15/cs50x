#include <stdio.h>
#include <cs50.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>

void caesar_ciphertext(int key_num);

int main(int argc, string argv[])
{
    int argument_count = 2;
    if (argc != argument_count)
    {
        printf("Usage: ./caesar key\n");
        return 1;
    }

    string key = argv[1];
    int key_len = strlen(key);

    if (key_len == 0)
    {
        printf("Usage: ./caesar key\n");
        return 1;
    }

    for (int i = 0; i < key_len; i++)
    {
        if (!isdigit(key[i]))
        {
            printf("Usage: ./caesar key\n");
            return 1;
        }
    }

    int key_num = atoi(key);
    if (key_num < 0)
    {
        printf("Usage: ./caesar key\n");
        return 1;
    }

    caesar_ciphertext(key_num);
    return 0;
}

void caesar_ciphertext(int key_num)
{
    string plaintext = get_string("plaintext: ");
    int plaintext_len = strlen(plaintext);
    char ciphertext[plaintext_len + 1];

    for (int i = 0; i < plaintext_len; i++)
    {
        if (isalpha(plaintext[i]))
        {
            if (isupper(plaintext[i]))
            {
                char plaintext_upper_char = (plaintext[i] - 'A' + key_num) % 26 +'A';
                ciphertext[i] = toupper(plaintext_upper_char);
            }

            else if (islower(plaintext[i]))
            {
                char plaintext_lower_char = (plaintext[i] - 'a' + key_num) % 26 + 'a';
                ciphertext[i] = tolower(plaintext_lower_char);
            }
        }

        else
        {
            ciphertext[i] = plaintext[i];
        }
    }

    ciphertext[plaintext_len] = '\0';
    printf("ciphertext: %s\n", ciphertext);
}

