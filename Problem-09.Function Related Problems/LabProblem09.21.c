
#include<stdio.h>
#include<math.h>

void TakeInput(int a[], int num_of_elements)
{
    printf(" Enter %d Elements : ", num_of_elements);
    for (int i=0; i<num_of_elements; i++)
    {
        scanf ("%d", &a[i]);
    }
}

double CalcMean(int a[], int num_of_elements)
{
    double sum=0.0;
    for (int i=0; i<num_of_elements; i++)
    {
        sum=sum+a[i];
    }
    return sum/num_of_elements;
}

double Calc_Std_Deviation(int a[], int num_of_elements)
{
    double mean=CalcMean(a, num_of_elements);
    double varience=0.0;
    for (int i=0; i<num_of_elements; i++)
    {
        varience=varience+ pow(a[i]-mean, 2);
    }
    varience=varience/num_of_elements;
    return sqrt(varience);
}

void main()
{
    int num_of_elements;
    printf ("\n Enter The Number of Elements : ");
    scanf ("%d", &num_of_elements);

    int a[num_of_elements];
    TakeInput(a, num_of_elements);

    double std_Deviation=Calc_Std_Deviation(a, num_of_elements);
    printf ("\n Standard Deviation of the Given Array is: %.2f \n", std_Deviation);

}

/*
#include <stdio.h>
#include <math.h>

float standard_deviation(float num[], int n)
{
    float arithmaticMean = 0.0, SummationUpper = 0.0, std_dev = 0.0;
    int i;

    // Calculate the mean
    for (i = 0; i < n; ++i)
	{
       arithmaticMean =arithmaticMean+ num[i];
    }
    arithmaticMean = arithmaticMean/n;

    // Calculate the variance
    for (i = 0; i < n; ++i)
	{
        SummationUpper += pow(num[i] -arithmaticMean, 2);
    }
    SummationUpper = SummationUpper/n;

    // Calculate the standard deviation
    std_dev = sqrt(SummationUpper);

    return std_dev;
}

int main()
{
    int n, i;
    float num[100];

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the elements:\n");
    for (i = 0; i < n; ++i)
	{
        scanf("%f", &num[i]);
    }

    printf("The standard deviation is %.2f\n", standard_deviation(num, n));

    return 0;
}
*/

