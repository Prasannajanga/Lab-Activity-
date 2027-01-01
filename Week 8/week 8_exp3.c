#include <stdio.h>

long int factorial(int n)
{
    if (n <= 1)
        return 1;
    else
        return n * factorial(n - 1);
}

int main()
{
    int n;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    if (n >= 0)
        printf("Factorial of %d = %ld", n, factorial(n));
    else
        printf("Enter a non-negative number");

    return 0;
}