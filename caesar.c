#include <cs50.h>
#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

bool only_digits(string s);
char rotate(char c, int k);

int main(int argc, string argv[])
{
    if (argc != 2 || !only_digits(argv[1]))
    {
        printf("Usage: ./caesar key\n");
        return 1;
    }

    int key = atoi(argv[1]) % 26;
    string plaintext = get_string("plaintext:  ");

    printf("ciphertext: ");
    for (int i = 0, len = strlen(plaintext); i < len; i++)
    {
        printf("%c", rotate(plaintext[i], key));
    }
    printf("\n");
}

bool only_digits(string s)
{
    if (s[0] == '\0')
    {
        return false;
    }

    for (int i = 0, len = strlen(s); i < len; i++)
    {
        if (!isdigit((unsigned char) s[i]))
        {
            return false;
        }
    }
    return true;
}

char rotate(char c, int k)
{
    if (!isalpha((unsigned char) c))
    {
        return c;
    }

    char base = isupper((unsigned char) c) ? 'A' : 'a';
    return ((c - base + k) % 26) + base;
}
