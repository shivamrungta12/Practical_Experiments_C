#include <stdio.h>

int main()
{
    float radius, area;
    float pi = 3.14;

    printf("Enter radius: ");
    scanf("%f", &radius);

    area = pi * radius * radius;

    printf("Area of circle = %.2f\n", area);

    return 0;
}
