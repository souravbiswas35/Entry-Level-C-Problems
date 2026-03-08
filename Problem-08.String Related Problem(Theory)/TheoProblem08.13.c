/* C Program to Remove All Duplicate Character in a String */
/*
#include <stdio.h>
#include <string.h>

int main()
{
  	char str[100];
  	int i, j, k;

  	printf("\n Please Enter any String:  ");
  	gets(str);

  	for(i = 0; i < strlen(str); i++)
  	{
  		for(j = i + 1; str[j] != '\0'; j++)
  		{
  			if(str[j] == str[i])
			{
  				for(k = j; str[k] != '\0'; k++)
				{
					str[k] = str[k + 1];
				}
 			}
		}
	}

	printf(" The Final String after Removing All Duplicates = %s \n", str);

  	return 0;
}
*/

/* C Program to Remove All Duplicate Character in a String */

#include <stdio.h>
#include <string.h>

int main()
{
  	char str[100];
  	int i, j, k;

  	printf("\n Please Enter any String:  ");
  	gets(str);

  	int len=strlen(str);
  	for(i = 0; i < len; i++)
  	{
  		for(j = i + 1; j < len; j++)
  		{
  			if(str[j] == str[i])
			{
  				for(k = j; k < len; k++)
				{
					str[k] = str[k + 1];
				}
				len--;
 			}
 			else
                j++;
		}
	}

	printf(" The Final String after Removing All Duplicates = %s \n", str);

  	return 0;
}

