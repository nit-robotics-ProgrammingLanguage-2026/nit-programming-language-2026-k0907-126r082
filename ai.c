
#include <stdio.h>
#include <string.h>
#include <ctype.h>

static int check(const unsigned char *text, int left, int right)
{
    if (left >= right)
        return 1;

    if (!isalnum(text[left]))
        return check(text, left + 1, right);

    if (!isalnum(text[right]))
        return check(text, left, right - 1);

    if (tolower(text[left]) != tolower(text[right]))
        return 0;

    return check(text, left + 1, right - 1);
}

int main(void)
{
    char line[102];

    if (fgets(line, sizeof(line), stdin) != NULL)
    {
        int length = (int)strlen(line);
        puts(check((const unsigned char *)line, 0, length - 1)
             ? "OK" : "NG");
    }

    return 0;
}
