#include <stdio.h>

long long factorial(int n)
{
    long long f = 1;
    int i;

    for(i = 1; i <= n; i++)
        f = f * i;

    return f;
}

int main()
{
    int n, r;
    long long result;

    printf("Enter n and r: ");
    scanf("%d%d", &n, &r);

    if(n < 0 || r < 0 || r > n)
    {
        printf("Invalid input");
        return 0;
    }

    result = factorial(n) /
             (factorial(r) * factorial(n-r));

    printf("nCr = %lld", result);

    return 0;
}
