#include <stdio.h>

typedef struct {
    int triangle_id;
    float base;
    float height;
} Triangle;

float area(Triangle t)
{
    return (t.base * t.height) / 2;
}

int main() {
    Triangle t[3];

    for (int i = 0; i < 3; i++)
    {
        printf("\n Enter details of Triangle %d:\n", i+1);
        printf(" Triangle ID: ");
        scanf("%d", &t[i].triangle_id);
        printf(" Base: ");
        scanf("%f", &t[i].base);
        printf(" Height: ");
        scanf("%f", &t[i].height);
    }
    printf("\n");
    for (int i = 0; i < 3; i++)
    {
        printf(" Area of Triangle %d (ID: %d) is %.2f\n",
            i+1, t[i].triangle_id, area(t[i]));
    }

    return 0;
}
