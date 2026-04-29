#include <stdio.h>
#include <stdlib.h>

// Recursively calculate base^exponent
int power(int exponent,int base)
{
    if(exponent==0)
    {
        return 1;
    }
    else
        return base*power(exponent-1,base);
}

int main()
{
    int exponent,base;

    printf("Enter the base:");
    scanf("%d",&base);

    printf("Enter the exponent:");
    scanf("%d",&exponent);

    printf("%d^%d=%d",base,exponent,power(exponent,base));

    return 0;
}

