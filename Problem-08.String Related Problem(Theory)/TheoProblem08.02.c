#include<stdio.h>

int main()
{
    char str1[100],str2[100],str[200];
    int length = 0,i;

    scanf("%s%s",str1,str2);

    /*  Let's assume
     *  first string as "abc",
     *  second string as "def"
     */

    /* fill the first string str1
     * str[0] = 'a' length = 1
     * str[1] = 'b' length = 2
     * str[2] = 'c' length = 3
     */
    for(i = 0; str1[i] != '\0'; i++)
          str[length++] = str1[i];

    /* fill the second string str2
     * str[3] = 'd' length = 4
     * str[4] = 'e' length = 5
     * str[5] = 'f' length = 6
     */
    for(i = 0; str2[i] != '\0'; i++)
          str[length++] = str2[i];

    /*append null char '\0' at the end of string
     *str[6] = '\0';
     */

    str[length] = '\0';

    /*
     * str[0] = 'a'
     * str[1] = 'b'
     * str[2] = 'c'
     * str[3] = 'd'
     * str[4] = 'e'
     * str[5] = 'f'
     * str[6] = '\0'
     */

    printf("Final String = %s",str);

    return 0;
}

/*
#include <stdio.h>

int main() {
    char string1[50], string2[50], concatenated_string[100];
    int i, j;

    printf("\n Enter first string: ");
    gets(string1);

    printf(" Enter second string: ");
    gets(string2);

    // Copying the first string to the concatenated string
    for(i=0; string1[i]!='\0'; i++)
    {
        concatenated_string[i] = string1[i];
    }

    // Adding a space to the concatenated string
    concatenated_string[i] = ' ';
    i++;

    // Copying the second string to the concatenated string
    for(j=0; string2[j]!='\0'; j++)
    {
        concatenated_string[i+j] = string2[j];
    }

    // Adding the null character to the end of the concatenated string
    concatenated_string[i+j] = '\0';

    printf(" Concatenated string: %s", concatenated_string);

    printf("\n");
    return 0;
}
*/



/*
#include<stdio.h>
int main()
{
    char str1[21];
    char str2[29];
    gets(str1);
    gets(str2);
    int length1=strlen(str1);
    int length2=strlen(str2);
//puts(str1);
   // puts(str2);
   for(int i=0;i<length1;i++)
   {
       printf("%c",str1[i]);
   }
   printf(" ");
   for(int i=0;i<length2;i++)
   {
       printf("%c",str2[i]);
   }

}

*/


/*
Explanation:

We first declare three character arrays: string1, string2, and concatenated_string.

We use the gets() function to read input strings from the user.

We then use a for loop to copy the characters of the first string (string1) to the concatenated_string array.

We add a space to the concatenated_string array by assigning the space character to concatenated_string[i].

We use another for loop to copy the characters of the second string (string2) to the concatenated_string array, starting at the index i+j where i is the length of string1 and j is the index variable for the second string.

We add the null character ('\0') to the end of the concatenated_string array to mark the end of the string.

Finally, we print the concatenated string using printf()
*/
