#include <stdio.h>
#include <stdlib.h>
#include<string.h>

int main()
{
    int n,i,j,isUnique,arr[100];
    printf("===Print all unique elements of an array==\n");
    printf("\n==========================\n");
    printf("Enter the number of elements to be stored in the array:");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        printf("Element-%d:",i);
        scanf("%d",&arr[i]);
    }
    printf("The unique elements found in the array are:");
    for(i=0;i<n;i++){
        isUnique=1;
        for(j=0;j<n;j++){
            if(i!=j&& arr[i]==arr[j]){isUnique=0;
            break;}
        }
    }
    if(isUnique){
        printf("%d",arr[i]);
    }


    return 0;
}
