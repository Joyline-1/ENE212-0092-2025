#include <stdio.h>
#include <stdlib.h>

int main()
{
    int arr[100],n,i;
    printf("\nEnter the value of n:");
    scanf("%d",                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                          &n);
    for(int i=0;i<n;i++){
        printf("Enter element %d:",i);
        scanf("%d",&arr[i]);
    }
    printf("The original array:");
    for (int i=0;i<n;i++){
        printf("%d",arr[i]);
    }
    printf("\n Reverse array:");
    for(int i=n-1;i>=0;i--){
        printf("%d",arr[i]);
    }
    return 0;
}
