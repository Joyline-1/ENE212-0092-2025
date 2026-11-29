#include <stdio.h>
#include <stdlib.h>

int main()
{
int arr[100],n,i;
double sum=0;
printf("Enter the number of elements:");
scanf("%d",&n);
for(i=0;i<n;i++){
    printf("Element-%d:" ,i);
    scanf("%d",&arr[i]);
    sum+=arr[i];}
    printf("Sum of all elements stored in the array is:%.2f\n",sum);
    return 0;
}
