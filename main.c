
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_palindrome(char str[]);

int main(void)
{
    char sentence[102];

    if (fgets(sentence, sizeof(sentence), stdin) == NULL)
        return 0;

    if (is_palindrome(sentence))
        printf("OK");
    else
        printf("NG");

    return 0;
}

int is_palindrome(char str[])
{
    int front = 0;
    int back = (int)strlen(str) - 1;

    while (front < back)
    {
        unsigned char first = (unsigned char)str[front];
        unsigned char last = (unsigned char)str[back];

        if (!isalnum(first))
        {
            front++;
        }
        else if (!isalnum(last))
        {
            back--;
        }
        else
        {
            if (tolower(first) != tolower(last))
                return 0;

            front++;
            back--;
        }
    }

    return 1;
}
