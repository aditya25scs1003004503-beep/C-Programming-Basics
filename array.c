#include<stdio.h>
int main() {
    int arr[5];
    for(int i = 0; i<5; i++) {
        printf("Enter the element: %d\n", i);
        scanf("%d", &arr[i]);
    }
    printf("%d", arr[2]);   
    return 0;
}
