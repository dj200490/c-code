#include <stdio.h>
#include <string.h>

long long gcd(long long a, long long b)
{
    long long t;
    while(b != 0)
    {
        t = a % b;
        a = b;
        b = t;
    }
    return a;
}

int main()
{
    char s[20];
    char *dot;
    long long integer = 0;
    long long numer = 0;
    long long denom = 1;
    long long g;
    int len_frac;
    int i;  

    scanf("%s", s);
    dot = strchr(s, '.');

    if(dot == NULL)
    {
        sscanf(s, "%lld", &integer);
        printf("%lld 0 1\n", integer);
        return 0;
    }

    *dot = '\0';
    sscanf(s, "%lld", &integer);
    dot = dot + 1;

    len_frac = strlen(dot);
    sscanf(dot, "%lld", &numer);
    for(i = 0; i < len_frac; i++)
    {
        denom *= 10;
    }

    g = gcd(numer, denom);
    numer /= g;
    denom /= g;

    printf("%lld %lld %lld\n", integer, numer, denom);
    return 0;
}
