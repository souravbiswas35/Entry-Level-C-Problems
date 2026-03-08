
/*#include <stdio.h>
#include <ctype.h>

int main() {
    char str[100];
    int vowels = 0, consonants = 0;
    char *ptr;                      // Pointer to iterate through the string

    printf("\n Enter a string: ");
    scanf(" %[^\n]", str);

                                    // Loop through each character in the string using a pointer
    for (ptr = str; *ptr != '\0'; ptr++)
    {
                                    // Convert the character to lowercase for easier comparison
        char c = tolower(*ptr);
                                    // Check if the character is a vowel
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
        {
            vowels++;               // Increment the vowel count using the pointer
        }
        else if (isalpha(c))
        {
            consonants++;           // Increment the consonant count using the pointer
        }
    }

    printf(" Number of vowels: %d\n", vowels);
    printf(" Number of consonants: %d\n", consonants);

    return 0;
}
*/

#include <stdio.h>
#include <ctype.h>

void count_vowels_and_consonants(char *str, int *vowels, int *consonants)
{
                                // Loop through each character in the string
    while (*str)
    {
                                // Convert the character to lowercase for easier comparison
        char c = tolower(*str);
                                // Check if the character is a vowel
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
        {
            (*vowels)++;        // Increment the vowel count using the pointer
        }
        else if (isalpha(c))
        {
            (*consonants)++;    // Increment the consonant count using the pointer
        }
        str++;                  // Move the pointer to the next character
    }
}

int main()
{
    char str[100];
    int vowels = 0, consonants = 0;

    printf("\n Enter a string: ");
    scanf(" %[^\n]", str);

    count_vowels_and_consonants(str, &vowels, &consonants);

    printf(" Number of vowels: %d\n", vowels);
    printf(" Number of consonants: %d\n", consonants);

    return 0;
}

