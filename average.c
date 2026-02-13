#include <stdio.h>

int main() {
    float num1, num2, num3, sum, avg;

    printf("Enter the first number: ");
    scanf("%f", &num1);

    printf("Enter the second number: ");
    scanf("%f", &num2);

    printf("Enter the third number: ");
    scanf("%f", &num3);

    sum = num1+num2+num3 ;
    avg = (num1 + num2 + num3) / 3 ;

    printf("The sum is:%.2f \n",sum);
    printf("The average of %.2f , %.2f and %.2f is %.2f", num1, num2,num3, avg);

    return 0;
}