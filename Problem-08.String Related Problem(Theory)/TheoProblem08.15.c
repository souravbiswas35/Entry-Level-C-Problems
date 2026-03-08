#include <stdio.h>
#include <string.h>

void reverse_words(char *str);

int main()
{
    char str[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    printf("Original string: %s\n", str);

    reverse_words(str);
    printf("Reversed string: %s\n", str);

    return 0;
}

void reverse_words(char *str)
{
    int i, j;
    char temp;

    // reverse the whole string first
    strrev(str);

    // reverse each word in the string
    for(i = 0; str[i] != '\0'; i++)
    {
        j = i;

        // find the end of the current word
        while(str[j] != ' ' && str[j] != '\0')
        {
            j++;
        }

        // reverse the current word
        for(int k = i, l = j-1; k < l; k++, l--)
        {
            temp = str[k];
            str[k] = str[l];
            str[l] = temp;
        }

        // move to the next word
        i = j;
    }
}

