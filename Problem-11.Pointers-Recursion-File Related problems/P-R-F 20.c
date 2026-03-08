#include <stdio.h>

int main()
{
    FILE *file = fopen("sample.txt", "r");
    if (file == NULL)
    {
        printf("Error opening the file.\n");
        return 1;
    }

    int lineCount = 0;
    char ch;

    while ((ch = fgetc(file)) != EOF)
    {
        if (ch == '\n')
        {
            lineCount++;
        }
    }

    fclose(file);

    printf("Number of lines in the file: %d\n", lineCount);

    return 0;
}

