#include <stdio.h>

int factorsum(int number)
{
    int sum = 0;
    int i;
    for(i = 1; i < number; i++)
    {
        if(number % i == 0)
        {
            sum = sum + i;
        }
    }
    return sum;
}

int main()
{
    int m, n;
    int i;
    printf("Input m: ");
    scanf("%d", &m);
    printf("Input n: ");
    scanf("%d", &n);
    for(i = m; i <= n; i++)
    {
        if(factorsum(i) == i||(i==1))
        {
            printf("%5d", i);
        }
    }
    printf("\n");
    return 0;
}

