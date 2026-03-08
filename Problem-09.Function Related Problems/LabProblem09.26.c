#include <stdio.h>

#define MAX_ROWS 100
#define MAX_COLS 100

// Function to input a matrix
void InputMatrix(int matrix[MAX_ROWS][MAX_COLS], int row, int col)
{
    printf("\n Enter the elements of the matrix: ");
    for(int i = 0; i < row; i++)
	{
        for(int j = 0; j < col; j++)
		{
            scanf(" %d", &matrix[i][j]);
        }
    }
}

// Function to display a matrix
void ShowMatrix(int matrix[MAX_ROWS][MAX_COLS], int row, int col)
{
    printf("\n Matrix:\n");
    for(int i = 0; i < row; i++)
	{
        for(int j = 0; j < col; j++)
		{
            printf(" %d ", matrix[i][j]);
        }
        printf("\n");
    }
}

// Function to multiply a matrix by a scalar
void ScalarMultiply(int matrix[MAX_ROWS][MAX_COLS], int row, int col, int scalar)
{
    for(int i = 0; i < row; i++)
	{
        for(int j = 0; j < col; j++)
		{
            matrix[i][j] = matrix[i][j]*scalar;
        }
    }
    printf("\n Multiplied by %d:\n",scalar);
}

// Main function to test the matrix functions
int main()
{
    int row, col, scalar;
    int matrix[MAX_ROWS][MAX_COLS];

    printf("\n Enter the number of rows and columns of the matrix: ");
    scanf("%d %d", &row, &col);
    InputMatrix(matrix, row, col);

    printf("\n Original:\n");
    ShowMatrix(matrix, row, col);

    printf("\n Enter the scalar to multiply the matrix: ");
    scanf("%d", &scalar);
    ScalarMultiply(matrix, row, col, scalar);

    // Display the modified matrix
    ShowMatrix(matrix, row, col);

    return 0;
}


