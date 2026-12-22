
#include <stdio.h>

void countFrequency(int num, int freq[])
{
    int digit;

    while(num > 0)
    {
        digit = num % 10;

        freq[digit]++;

        num = num / 10;
    }
}

int main()
{
    int num, i;
    int freq[10] = {0};

    printf("Enter a number: ");
    scanf("%d", &num);

    countFrequency(num, freq);

    printf("Digit Frequency:\n");

    for(i = 0; i < 10; i++)
    {
        printf("%d appears %d times\n", i, freq[i]);
    }

    return 0;
}
