#include<stdio.h>
int main()
{
    int i, stNum, n=1;
    double a, hw, ct, mt, tf, mark;
    float tMark;
    printf ("\n Enter Number of Students: ");
    scanf ("%d", &stNum);
    for (i=1; i<=stNum; i++)
    {
        printf ("\n\n Attendance (A) in 5%%: ");
        scanf ("%lf", &a); //a = Attendance
        printf (" Assignment (HW) in 10%%: ");
        scanf ("%lf", &hw); //hw = Assignment
        printf (" Class Tests (CT) in 15%%: ");
        scanf ("%lf", &ct); // ct= Class Tests
        printf (" Midterm (MT) in 30%%: ");
        scanf ("%lf", &mt); //mt = Midterm
        printf (" Final (TF) in 40%%: ");
        scanf ("%lf", &tf); //tf = Final

        tMark=a+hw+ct+mt+tf; // Student-1: 5, 10, 15, 26.5, 36 & Total(92.5)
                             // Student-2: 0, 7.5, 5, 18, 25 & Total(55.5)
        printf ("\n Total Marks: %.2lf", tMark);


    {
        printf ("\n Enter Total Marks: ");
        scanf ("%lf", &mark);

    if (mark >= 90 && mark <=100)
        printf("\n >> Grade of Student %d: A\n", n);
    else if(mark >= 86 && mark <90)
        printf("\n >> Grade of Student %d: A-\n", n);
    else if(mark >= 82 && mark <86)
        printf("\n >> Grade of Student %d: B+\n", n);
    else if(mark >= 78 && mark <82)
        printf("\n >> Grade of Student %d: B\n", n);
    else if(mark >= 74 && mark <78)
        printf("\n >> Grade of Student %d: B-\n", n);
    else if(mark >= 70 && mark <74)
        printf("\n >> Grade of Student %d: C+\n", n);
    else if(mark >= 66 && mark <70)
        printf("\n >> Grade of Student %d: C\n", n);
    else if(mark >= 62 && mark <66)
        printf("\n >> Grade of Student %d: C-\n", n);
    else if(mark >= 58 && mark <62)
        printf("\n >> Grade of Student %d: D+\n", n);
    else if(mark >= 55 && mark <58)
        printf("\n >> Grade of Student %d: D\n", n);
    else
        printf("\n >> Grade of Student %d: F\n", n);
    }
    ++n;
    if(n>stNum)
    {
        break;
    }
    }
}
