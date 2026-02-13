#include<stdio.h>
int main()
{
    int a, b;
    printf("Enter the temperature: \n");
    scanf("%d", &a);
    b = (a*1.8+32);
    printf("temperature in fahrenheit: %d\n", b);
    return 0;
}