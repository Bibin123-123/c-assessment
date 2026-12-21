#include <stdio.h>

int perfect(int n)
{
    int sum = 0;

    for(int i = 1; i < n; i++)
    {
        if(n % i == 0)
            sum =sum + i;
    }

    printf("Sum = %d\n", sum);
if(sum==n)
printf("perfect number");
else
printf("Not perfect");
   
}

int main()
{
    int n,result;

    printf("Enter a number: ");
    scanf("%d", &n);

    result=perfect(n);

    return 0;
}
