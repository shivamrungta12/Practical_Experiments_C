#include <stdio.h>

    int main()
{
    int num, original, temp;
    int digit, count = 0;
    int sum = 0;
    int i, power;

    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;
    temp = num;

    while (temp != 0)
    {
        count++;
        temp = temp / 10;
    }

    temp = num;

    while (temp != 0)
    {
        digit = temp % 10;
        power = 1;

        for (i = 1; i <= count; i++)
        {
            power = power * digit;
        }

        sum = sum + power;
        temp = temp / 10;
    }

    if (sum == original)
    {
        printf("Valid Armstrong Number\n");
    }
    else
    {
        printf("Invalid Armstrong Number\n");
    }

    return 0;
}