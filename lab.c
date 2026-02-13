#include<stdio.h>
int main(){
    float subject1, subject2, subject3, subject4, subject5, total, percentage;

    printf("enter the marks of subject1: ");
    scanf("%f", &subject1);
    printf("enter the marks of subject2: ");
    scanf("%f", &subject2);
    printf("enter the marks of subject3: ");
    scanf("%f", &subject3);
    printf("enter the marks of subject4: ");
    scanf("%f", &subject4);
    printf("enter the marks of subject5: ");
    scanf("%f", &subject5);

    total = subject1+subject2+subject3+subject4+subject5;
    percentage = (total / 500)*100;

    printf("----Result---\n");
    printf("Total Marks : %.2f/500\n", total);
    printf("Percentage : %.2f\n", percentage);

    if (percentage >= 90 && percentage <=100){
        printf("Grade A\n");} 
    else if(percentage >= 80 && percentage < 90) {
        printf("Grade B\n");
    } 
    else if (percentage >= 60 && percentage <80) {
        printf("Grade C\n");
    }
    else{
        printf("fail");}
    return 0;
}