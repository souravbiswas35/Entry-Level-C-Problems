#include<stdio.h>
int main()
{
    int Score;
    printf ("Enter your Score: ");
    scanf ("%d", &Score);

    if(Score >= 90 && Score <=100)
        printf("Grade: A\n");
    else if(Score >= 86 && Score <90)
        printf("Grade: A-\n");
    else if(Score >= 82 && Score <86)
        printf("Grade: B+\n");
    else if(Score >= 78 && Score <82)
        printf("Grade: B\n");
    else if(Score >= 74 && Score <78)
        printf("Grade: B-\n");
    else if(Score >= 70 && Score <74)
        printf("Grade: C+\n");
    else if(Score >= 66 && Score <70)
        printf("Grade: C\n");
    else if(Score >= 62 && Score <66)
        printf("Grade: C-\n");
    else if(Score >= 58 && Score <62)
        printf("Grade: D+\n");
    else if(Score >= 55 && Score <58)
        printf("Grade: D\n");
    else
        printf("Grade: F\n");
    return 0;
}

