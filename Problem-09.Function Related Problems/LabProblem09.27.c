#include <stdio.h>
#include <stdlib.h>

void Get_Number_And_Base(int* num, int* base) {
    printf("\n Enter number to be converted: ");
    scanf(" %d", num);
    printf("\n Enter base value (between 2 and 16): ");
    scanf(" %d", base);
}

void Convert_Number(int num, int base, char* converted_num) {
    int index = 0;
    int quotient = num;

    while (quotient != 0) {
        int remainder = quotient % base;
        if (remainder < 10) {
            converted_num[index++] = remainder + '0';
        }
        else {
            converted_num[index++] = remainder - 10 + 'A';
        }
        quotient /= base;
    }

    // Reverse the converted number
    int i, j;
    for (i = 0, j = index - 1; i < j; i++, j--) {
        char temp = converted_num[i];
        converted_num[i] = converted_num[j];
        converted_num[j] = temp;
    }

    // Add null character to the end of the converted number
    converted_num[index] = '\0';
}

void Show_Converted_Number(char* converted_num) {
    printf("\n Converted number is: %s\n", converted_num);
}

int main() {
    int num, base;
    char converted_num[100];

    Get_Number_And_Base(&num, &base);

    if (base < 2 || base > 16) {
        printf("\n Base not within proper range!\n");
        exit(0);
    }

    Convert_Number(num, base, converted_num);

    Show_Converted_Number(converted_num);

    return 0;
}

