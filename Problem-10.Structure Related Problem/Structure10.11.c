#include <stdio.h>

typedef struct {
    int triangle_id;
    float base;
    float height;
} Triangle;

float area(Triangle t);
Triangle find_max_area_triangle(Triangle t[3]);

int main() {
    Triangle t[3];

    for (int i = 0; i < 3; i++)
    {
        printf("\n Enter details of triangle %d:\n", i+1);
        printf(" Triangle ID: ");
        scanf("%d", &t[i].triangle_id);
        printf(" Base: ");
        scanf("%f", &t[i].base);
        printf(" Height: ");
        scanf("%f", &t[i].height);
    }

    Triangle max_area_triangle = find_max_area_triangle(t);

    printf("\n Triangle with maximum area is:\n");
    printf(" Triangle ID: %d\n", max_area_triangle.triangle_id);
    printf(" Base: %.2f\n", max_area_triangle.base);
    printf(" Height: %.2f\n", max_area_triangle.height);
    printf(" Area: %.2f\n", area(max_area_triangle));

    return 0;
}

float area(Triangle t)
{
    return (t.base * t.height) / 2;
}

Triangle find_max_area_triangle(Triangle t[3])
{
    float max_area = area(t[0]);
    int max_index = 0;

    for (int i = 1; i < 3; i++)
    {
        float a = area(t[i]);
        if (a > max_area)
        {
            max_area = a;
            max_index = i;
        }
    }
    return t[max_index];
}
