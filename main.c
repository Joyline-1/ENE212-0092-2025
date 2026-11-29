#include <stdio.h>
#include <stdlib.h>
#define BUFFER_SIZE 5

int main()
{
    int buffer[BUFFER_SIZE];
    int next=0;
    int count=0;
    int value,choice;
    int i,index;
    do{
        printf("\n 1.Insert new sample");
        printf("\n2.Print all samples");
        printf("\n0.Exit");
        printf("\n Enter your choice:");
        scanf("%d",&choice);
        if (choice==1){
            printf("Enter sample value:");
            scanf("%d",&value);
            buffer[next]=value;
            next=(next+1)%BUFFER_SIZE;
            if(count<BUFFER_SIZE){
                count++;
            }
        }
        else if(choice==2){
            printf("\nStored samples(oldest to newest):");
            for(i=0;i<count;i++){
                index=(next-count+i+BUFFER_SIZE)%BUFFER_SIZE;
                printf("%d",buffer[index]);
            }
            printf("\n");
        }
        else if(choice==0){
            printf("Existing program...");
        }
        else{
            printf("invalid choice!");
        }}


    while(choice!=0);


    return 0;
}
