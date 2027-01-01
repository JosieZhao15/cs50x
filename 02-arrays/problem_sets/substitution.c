#include <stdio.h>
#include <cs50.h>
#include <ctype.h>
#include <string.h>

void encryptor(string key);

int main(int argc, string argv[])
{
    int argument_count = 2;
    if (argc != argument_count)
    {
        printf("Usage: ./substitution key\n");
        return 1;
    }

    int expected_strlen = 26;
    int argv_len = strlen(argv[1]);
    if (argv_len != expected_strlen)
    {
        printf("Key must contain 26 characters.\n");
        return 1;
    }

    string key = argv[1];

    for (int i = 0; i < argv_len; i++)
    {
        if (!isalpha(key[i]))
        {
            printf("Key must contain only letters.\n");
            return 1;
        }

        else
        {
            for (int j = i+1; j < argv_len; j++)
            {
                if (tolower(key[i]) == tolower(key[j])) // letters are case sensitive in the key. Key can have upper or lower cased letters
                {
                    printf("Key must contain each letter once.\n");
                    return 1;
                }
            }
        }
    }

    encryptor(key);
    return 0;

}

void encryptor(string key)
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
                int upper_key_index = plaintext[i] - 'A';
                ciphertext[i] = toupper(key[upper_key_index]);
            }

            else if (islower(plaintext[i]))
            {
                int lower_key_index = plaintext[i] - 'a';
                ciphertext[i] = tolower(key[lower_key_index]);
            }
        }

        else // else is needed here, there's no exiting in the if() above, like return 1; to exit the loop, so without the else here every ciphertext[i] value would be re-wrote
        {
            ciphertext[i] = plaintext[i];
        }
    }

    ciphertext[plaintext_len] = '\0'; // this adds \0 to the end of the char array, so it knows the array ends here
    printf("ciphertext: %s\n", ciphertext);

}
