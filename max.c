#include<stdio.h>
#include<limits.h>
int main()
{
    //int arr[5]= {-4, 2, 7, 1, 5};
    //int max = arr[0];
    //for (int i=1; i<5; i++){
    //    if (arr[i]>max) {
    //        max = arr[i];
    //        
    //  }
    //}
    int arr[5]= {4, 2, 7, 1, 5};
    int max = INT_MAX;
    for (int i=0; i<5; i++){
        if (arr[i]<max) {
            max = arr[i];
        }
    }
    printf("MINIMUM element is %d\n", max);
    return 0;
}