#include<stdio.h>
void main()
{
	int row, col, n;

	scanf_s("%d", &n);
	int k=(n/2);

	for (row = 0; row < n; row++)
	{
		for (col = 0; col < n; col++)
		{
			//printf("_");
			if (row + col == n / 2 || row + col == n - 1 + (n / 2) || col == row + (n / 2) || row == col+(n / 2)  ||row==k|| col==k)
				printf("$");
			else
				printf("_");
		}
		printf("\n");
	}

}
