#include <stdio.h>
#include <stdlib.h>
#include<string.h>
//Function declaration
int login();
int verifyPin();
void showmenu();
void checkbalance(float balance);
float deposit(float balance);
float withdraw(float balance);


int main()
{
    float balance=50000;
    int choice;
    printf("==========================\n");
    printf("====WELCOME TO OUR ATM===\n");
    //userName and password first
    if(login==0){
        printf("\nAccess denied\n");
        printf("\nSystem terminated\n");

    }
    printf("\n Login successfully\n");
    //Display menu after login
    do{
        showmenu();
        printf("\nEnter your choice:");
        scanf("%d",&choice);
        switch (choice){
        case 1:
            //Balance inquiry
            if (verifyPin()==1){
                checkbalance(balance);}
                break;
                //deposit
                case 2:
                    balance=deposit(balance);
                    break;
                    //withdrawal
                case 3:
                    if (verifyPin()==1){
                        balance=withdraw(balance);
                    }
                    break;
                case 4:
                    printf("\nThank you for using our atm.Goodbye\n");
                    break;
                default:
                    printf("\n invalid choice .Try again.\n");


        }
    }
    while(choice!=4);

    return 0;
}
//PIN verification
int verifyPin(){
int pin;
int correctPin=1234;
int attempts=0;
while(attempts<3){
    printf("Enter your PIN:");
    scanf("%d",&pin);
    if (correctPin==pin){
        printf("\n pin verified successfully!\n");
        return 1;

    } else{
    attempts++;
    printf("\n Incorrect PIN.\n");
    printf("Attempts remaining:%d\n",3-attempts);
    }
}
printf("\nPIN verification failed!\n");
return 0;}
//Display menu function
void showmenu(){
printf("==============");
printf("====ATM MAIN MENU==\n");
printf("1.Balance inquiry\n");
printf("2.Deposit\n");
printf("3.Withdraw\n");
printf("4.Exit\n");
printf("====================");

}
//4.Balance inquiry function
void checkbalance(float balance){
printf("Your current balance is:K sh %.2 f\n",balance);

}
//5.Deposit function
float deposit(float balance){
float amount;
printf("Enter the amount to deposit:Ksh");
scanf("%f",&amount);
      if (amount>0){
        balance=balance+amount;
        printf("\nDeposit successful!\n");
        printf("New balance:K sh%.2 f\n",balance);

      }else{
      printf("Invalid deposit amount");}
return balance;

}
//6.Withdrawal function
float withdraw(float balance){
float amount;
printf("Enter the amount to be withdrawn:K sh");
scanf("%f",&amount);
if (amount<=0){
    printf("\n Invalid withdrawal amount\n");
}
else if(amount>balance){
    printf("\n Insufficient balance!\n");
}else{
balance-= amount;
printf("\nWithdrawal successful!\n");
printf("Remaining balance:Ksh%.2f\n",balance);}

return balance;}
