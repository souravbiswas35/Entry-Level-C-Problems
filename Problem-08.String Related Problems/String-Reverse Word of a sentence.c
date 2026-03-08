#include <stdio.h>
#include <string.h>

int main()
{
    char sentence[1000];
    printf("\n Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);

    char words[100][100];
    int i = 0, j = 0, k = 0;

    while (sentence[i] != '\0')
    {
        if (sentence[i] == ' ' || sentence[i] == '\n')
        {
            words[k][j] = '\0';
            k++;
            j = 0;
        } else {
            words[k][j] = sentence[i];
            j++;
        }
        i++;
    }
    words[k][j] = '\0';

    printf(" Reversed sentence: ");
    for (int l = k; l >= 0; l--)
    {
        printf("%s ", words[l]);
    }
    printf("\n");

    return 0;
}
