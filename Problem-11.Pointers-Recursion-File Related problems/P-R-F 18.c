
#include <stdio.h>

int main()
{
    FILE *file;
    int number;
    char name[100];

    // Open the file in read mode
    file = fopen("sample.txt", "r");

    if (file == NULL)
    {
        printf("Error opening the file.\n");
        return 1;
    }

    printf("Contents of the file:\n");

    // Read and display each line from the file
    while (fscanf(file, "%d %[^\n]", &number, name) == 2)
    {
        printf("%d %s\n", number, name);
    }

    // Close the file
    fclose(file);

    return 0;
}
