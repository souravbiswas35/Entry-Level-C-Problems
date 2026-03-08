#include <stdio.h>

void count_vowels_and_consonants(char *str, int *vowels, int *consonants);

int main()
{
    char str[100];
    int vowels = 0, consonants = 0;

    printf("\n Enter a string: ");
    scanf("%[^\n]", str);

    count_vowels_and_consonants(str, &vowels, &consonants);

    printf(" Number of vowels: %d\n", vowels);
    printf(" Number of consonants: %d\n", consonants);

    return 0;
}

void count_vowels_and_consonants(char *str, int *vowels, int *consonants)
{
    while (*str != '\0')
    {
        if ((*str>='a' && *str<='z') || (*str>='A' && *str<='Z'))
        {
            if (*str=='a' || *str=='e' || *str=='i' || *str=='o' || *str=='u' || *str=='A' || *str=='E' || *str=='I' || *str=='O' || *str=='U')
            {
                (*vowels)++;
            }
            else
            {
                (*consonants)++;
            }
        }
        str++;
    }
}





