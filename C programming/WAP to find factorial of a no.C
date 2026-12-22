#include <stdio.h>
int main()
{
    int n, i = 1;
    long long fact = 1;
    scanf("%d", &n);
    if (n < 0)
        printf("Factorial is not possible for negative numbers");
    else
    {
        while (i <= n)
        {
            fact = fact * i;
            i++;
        }
        printf("Factorial = %lld", fact);
    }
    return 0;
}
