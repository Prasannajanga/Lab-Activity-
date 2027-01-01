#include <stdio.h>

void fibonacci(int n)
{
    static int a = 0, b = 1, c;

    if (n > 0)
    {
        c = a + b;
        a = b;
        b = c;

        printf("%d ", c);
        fibonacci(n - 1);
    }
}

int main()
{
    int n;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Fibonacci Series: ");

    if (n >= 1)
        printf("0 ");

    if (n >= 2)
        printf("1 ");

    if (n > 2)
        fibonacci(n - 2);

    return 0;
}