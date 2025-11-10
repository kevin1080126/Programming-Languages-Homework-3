#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

char changeCase(char ch);

int main(void)
{
    char input;

    printf("Enter a character: ");
    scanf_s("%c", &input);

    printf("Changed case: %c\n", changeCase(input));

    system("pause");
    return 0;
}

char changeCase(char ch)
{
    if (isupper(ch))
    {
        return tolower(ch);
    }
    else if (islower(ch))
    {
        return toupper(ch);
    }
    else
    {
        return ch;
    }
}