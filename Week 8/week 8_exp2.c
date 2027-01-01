#include <stdio.h>

int lcm(int a, int b, int multiple)
{
    if (multiple % a == 0 && multiple % b == 0)
        return multiple;

    return lcm(a, b, multiple + 1);
}

int main()
{
    int num1, num2, result;

    printf("Enter two numbers: ");
    scanf("%d%d", &num1, &num2);

    if (num1 > 0 && num2 > 0)
    {
        result = lcm(num1, num2, (num1 > num2) ? num1 : num2);
        printf("LCM of %d and %d = %d", num1, num2, result);
    }
    else
    {
        printf("Enter positive numbers");
    }

    return 0;
}