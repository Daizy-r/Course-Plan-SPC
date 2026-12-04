// write a program tocount Digits, Alphabets and Special Characters in a string
// else if ek key word hai
#include <stdio.h>

int main()
{
    char str[50];
    int i;
    int alpha = 0, digit = 0, space = 0, special = 0;

    fgets(str, sizeof(str), stdin);

    for(i = 0; str[i] != '\0' && str[i] != '\n'; i++)
    {
        if((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z'))
        {
            alpha++;
        }
        else if(str[i] >= '0' && str[i] <= '9')
        {
            digit++;
        }
        else if(str[i] == ' ')
        {
            space++;
        }
        else
        {
            special++;
        }
    }

    printf("%d %d %d %d", alpha, digit, space, special);

    return 0;
}