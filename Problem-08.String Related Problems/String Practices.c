/*#include<stdio.h>

void main()
{
    char str1[100], str2[100];
    gets(str1);
    gets(str2);

    puts("\n");
    //strncat(str1, str2, 3);
    //puts(str1);
    //puts(str2);

    strncpy(str1, str2, 3);
    puts(str1);
    puts(str2);

    puts("\n");
}
*/
/*
#include<stdio.h>

int main()
{
    char str1[100],str2[100],str[200];
    int length = 0,i;

    scanf("%s%s",str1,str2);

    //  Let's assume
    //first string as "abc",
    //second string as "def"


    // fill the first string str1
    // str[0] = 'a' length = 1
    // str[1] = 'b' length = 2
    // str[2] = 'c' length = 3

    for(i = 0; str1[i] != '\0'; i++)
          str[length++] = str1[i];

    // fill the second string str2
    // str[3] = 'd' length = 4
    // str[4] = 'e' length = 5
    // str[5] = 'f' length = 6

    for(i = 0; str2[i] != '\0'; i++)
          str[length++] = str2[i];

    // append null char '\0' at the end of string
    // str[6] = '\0';


    str[length] = '\0';


     // str[0] = 'a'
     // str[1] = 'b'
     // str[2] = 'c'
     // str[3] = 'd'
     // str[4] = 'e'
     // str[5] = 'f'
     // str[6] = '\0'


    printf("Final String = %s",str);

    return 0;
}
*/
#include <stdio.h>

int main() {
    char str1[100], str2[100], res[200];
    int i, j, k = 0, flag;

    printf("Enter the first string: ");
    scanf("%s", str1);
    printf("Enter the second string: ");
    scanf("%s", str2);

    for (i = 0; str1[i] != '\0'; i++) {
        flag = 0;
        for (j = 0; str2[j] != '\0'; j++) {
            if (str1[i] == str2[j]) {
                flag = 1;
                break;
            }
        }
        if (flag == 0) {
            res[k] = str1[i]; // add to res using array indexing
            k++;
        }
    }

    for (i = 0; str2[i] != '\0'; i++) {
        flag = 0;
        for (j = 0; str1[j] != '\0'; j++) {
            if (str2[i] == str1[j]) {
                flag = 1;
                break;
            }
        }
        if (flag == 0) {
            res[k] = str2[i]; // add to res using array indexing
            k++;
        }
    }

    res[k] = '\0'; // terminate res with null character

    printf("The final string after removing same characters is: %s\n", res);

    return 0;
}
