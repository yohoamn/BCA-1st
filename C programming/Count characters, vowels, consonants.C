#include <stdio.h>
int main()
{
    char str[200];
    int i = 0, chars = 0, vowels = 0, consonants = 0, words = 0;

    printf("Enter a string ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0' && str[i] != '\n')
    {
        char ch = str[i];
        chars++;

        if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
        {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
                ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
                vowels++;
            else
                consonants++;
        }

        if (ch == ' ' && str[i + 1] != ' ' && str[i + 1] != '\0' && str[i + 1] != '\n')
            words++;

        i++;
    }

    if (chars > 0)
        words++;

    printf("\nTotal Characters : %d", chars);
    printf("\nTotal vowels : %d", vowels);
    printf("\nTotal consonants : %d", consonants);
    printf("\nTotal words : %d", words);

    return 0;
}
