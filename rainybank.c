#include <stdio.h>

int bal=0;//global variable to keep track of the balance

void deposit(){
    int depo;
    printf("How much would you like to deposit? ");
    scanf("%d", &depo);
    if(depo<=0){
        printf("Invalid deposit amount. Please try again.\n");
    }
    else{
        bal+=depo;//bal = bal + depo
        printf("Deposit successful! Your new balance is: %d\n", bal);
    }
}

void withdraw(){
    int with;
    printf("How much would you like to withdraw? ");
    scanf("%d", &with);
    if(with<=0){
        printf("Invalid withdrawal amount. Please try again.\n");
    }
    else if(with>bal){
        printf("Insufficient funds. Please try again.\n");
    }
    else{
        bal-=with;// bal = bal - with
        printf("Withdrawal successful! Your new balance is: %d\n", bal);
    }
}

void checkBalance(){
    printf("Your current balance is: %d\n", bal);
}


//the main method of the program, where the user will be asked to log in and then choose from the menu options
int main(){
     int bankNumber, oneTimePin;
    int choice;
    do{
        printf("Please enter your bank number: ");
        scanf("%d", &bankNumber);
        printf("Please enter your one-time pin: ");
        scanf("%d", &oneTimePin);
        //for simplicity, let's js assume that the bank number is 6 digits whils the otp is 4 digits
        if(bankNumber<=99999||bankNumber>=1000000||oneTimePin<=999||oneTimePin>=10000){
            printf("Invalid bank number or one-time pin. Please try again.\n");
        }
        else{
            printf("Login successful!\n");
            break;
        }
    }while (bankNumber<=99999||bankNumber>=1000000||oneTimePin<=999||oneTimePin>=10000);
    
    do{
        printf("Welcome to Rainy Bank!\n");
        printf("1. Deposit\n");
        printf("2. Withdraw\n");
        printf("3. Check Balance\n");
        printf("4. Exit\n");
        printf("Please enter your choice: ");
        scanf("%d", &choice);
        //calling the sub methods according to the user's choice
        switch(choice){
            case 1:
                deposit();
                break;
            case 2:
                withdraw();
                break;  
            case 3:
                checkBalance();
                break;
            case 4:
                printf("Thank you for banking with us! Goodbye!\n");
                return 0;
            default:
                printf("Invalid choice, please try again.\n");
        }
    } while(choice != 4);
return 0;
}