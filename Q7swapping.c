#include<stdio.h>
void main()
{
    int a,b,temp;
    printf("Enter the values of a,b: ");
    scanf("%d %d", &a,&b);
    temp = a;
    a = b;
    b = temp;
    printf("a = %d\n", a);
    printf("b = %d", b);
    return 0;
}