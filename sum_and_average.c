#include<stdio.h>
int main()
    {
        int a,b,c;
        printf("Enter the values of a,b,c: ");
        scanf("%d %d %d", &a, &b, &c);
        float sum = a+b+c;
        float average =sum/3.0;
        printf("sum: %f\n", sum);
        printf("Average: %f\n", average);
        return 0;
    }
