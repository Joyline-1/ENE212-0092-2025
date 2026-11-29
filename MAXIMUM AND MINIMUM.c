#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,i,arr[100];
    printf("Enter the number of elements to be stored in the array;");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        printf("Element-%d:",i);
        scanf("%d",&arr[i]);
    }
    int max=arr[0];
    int min=arr[0];
    for(i=0;i<n;i++){
        if(arr[i]>max){
            max=arr[i];
        }
        if(arr[i]<min){
            min=arr[i];
        }
    }
    printf("Maximum element is:%d\n",max);
    printf("Minimum element is:%d\n",min);

    return 0;
}
