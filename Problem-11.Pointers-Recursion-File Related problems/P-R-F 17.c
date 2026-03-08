#include<stdio.h>

void main()
{
    FILE *file;
    int i, n;
    char name[100];

    file = fopen("sample.txt", "w");

    if(file == NULL)
    {
        printf(" Error opening the File!\n");
        return 1;
    }

    printf("\n Enter the number of names: ");
    scanf("%d", &n);
    for(i = 0; i<n; i++)
    {
        printf(" Enter name %d: ", i+1);
        scanf(" %s", name);

        fprintf(file, " %d %s\n", i+1, name);
    }
    printf("\n Data written to file successfully.\n");
    fclose(file);
}


/*
#include<stdio.h>

void main()
{
    FILE *file;
    int i, n;
    char name[100];

    file = fopen("sample.txt", "w");

    if(file != NULL)
    {
        printf("\n Enter the number of names: ");
        scanf("%d", &n);
        for(i = 0; i<n; i++)
        {
            printf(" Enter name %d: ", i+1);
            scanf("%s", name);

            fprintf(file, "%d %s", i+1, name);
        }
        printf(" Data written to file successfully.\n");
        fclose(file);
    }
    else
    {
        printf(" Error opening the File!\n");
        return 1;
    }
}
*/
