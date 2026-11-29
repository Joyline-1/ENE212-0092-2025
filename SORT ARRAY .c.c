#include <stdio.h>
#include <stdlib.h>

int main()
{
    int arr[5],n,i,j,temp;
    printf("Enter the number of elements in the array:");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        printf("Element-%d:",i);
        scanf("%d",&arr[i]);
    }
    for(i=0;i< n-1;i++){
        for(j=0;j<n-i-1;j++){
            if(arr[j]> arr[j+1]){
                temp= arr[j];
                arr[j]= arr[j+1];
                arr[j+1]= temp;}
        }
    }
    printf("Elements of array in sorted ascending order:");
    for(i=0;i<n;i++){
        printf("%d",arr[i]);
    }
    printf("\n");
    return 0;
}
