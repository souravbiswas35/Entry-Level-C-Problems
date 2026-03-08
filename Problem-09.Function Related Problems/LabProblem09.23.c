#include <stdio.h>

int str_length(char str[]);
int find_substr(char a[], char b[]);

int main() {
    char a[32] ;
    char b[32];
    //gets(a);
    //gets(b);
    printf("\n Enter Two Strings: ");
    scanf("%s %s", a, b);

    int result = find_substr(a, b);
    if (result == 1) {
        printf(" 1\n");
    } else {
        printf(" 0\n");
    }
    return 0;
}

// Returns the length of the string
int str_length(char str[])
{
    int length = 0;
    while (str[length] != '\0')
	{
        length++;
    }
    return length;
}

// Looks for the smaller string anywhere in the bigger string
// Returns 1 if the substring is found, -1 otherwise
int find_substr(char a[], char b[])
{
    int lengthOfa = str_length(a);
    int lengthOfb = str_length(b);
    if (lengthOfa < lengthOfb)
	{
        return -1;
    }

    for (int i = 0; i <= lengthOfa - lengthOfb; i++)
	{
        int j=0;
        while(j<lengthOfb && a[i+j]==b[j])
		{
                  j++;
        }
        if (j == lengthOfb)
		{
            return 1;
        }
    }
    return -1;
}


