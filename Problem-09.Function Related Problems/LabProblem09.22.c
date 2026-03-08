#include <stdio.h>
#include <string.h>

int find_substr(char a[], char b[])
{
    int i, j, k;
    int lengthOfa = strlen(a);
    int lengthOfb = strlen(b);

    for (i = 0; i <= lengthOfa - lengthOfb; i++)
	{
        j = 0;
        while (j < lengthOfb && a[i+j] == b[j])
		{
         j++;
        }
        if (j == lengthOfb)
		{
            return 1;  // found
        }
    }
    return 0; // not found
}

int main()
{
    char a[100] ;
    char b[100] ;
    //gets(a); gets(b);

    printf (" Take Input of String a & String b : ");
    scanf ("%s %s", a, b);
    //scanf ("%[^] %[^]", a, b);

    if (find_substr(a, b) == 1)
	{
        printf(" 1\n");
    }
    else
	{
        printf(" 0\n");
    }

    return 0;
}


