#include <stdio.h>

void InputMatrix(int matrix[3][5], int rows, int cols)
{
    printf("\n Enter elements of the matrix: ");
    for (int i = 0; i < rows; i++)
	{
        for (int j = 0; j < cols; j++)
		{
            scanf(" %d", &matrix[i][j]);
        }
    }
}

void ShowMatrix(int matrix[3][5], int rows, int cols)
{

    for (int i = 0; i < rows; i++)
	{
        for (int j = 0; j < cols; j++)
		{
            printf(" %d ", matrix[i][j]);
        }
        printf("\n");
    }
}

void ScalarMultiply(int matrix[3][5], int rows, int cols, int scalar)
{

    for (int i = 0; i < rows; i++)
	{
        for (int j = 0; j < cols; j++)
		{
            matrix[i][j] *= scalar;
        }
    }

}

int main() {
    int matrix[3][5];
    int scalar;
    InputMatrix(matrix, 3, 5);

	printf("\n Original: \n");
	ShowMatrix(matrix, 3, 5);

	printf("\n Enter the scalar to multiply the matrix: ");
    scanf(" %d", &scalar);

	ScalarMultiply(matrix, 3, 5, scalar);
    printf("\n Multiplied by %d:\n",scalar);
	ShowMatrix(matrix, 3, 5);
    return 0;
}


