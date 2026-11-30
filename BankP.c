#include<stdio.h> 
void checkbalance(float balance)
{
    printf("Your balance is: ₹ %.2f\n", balance);
}
float deposit()
{
    float amount=0.0f;
    printf("Enter the amount to deposit: ₹");
    scanf("%f", &amount);
    if(amount <= 0)
    {
        printf("Invalid amount! Please enter a positive value.\n");
        return 0.0f; // Return 0 if the amount is invalid
    }
    return amount;
}
float withdraw(float balance)
{
    float amount=0.0f;
   
    printf("Enter the amount to withdraw: ₹ ");
    scanf("%f", &amount);
    if(amount <= 0)
    {
        printf("Invalid amount! Please enter a positive value.\n");
        return balance; // Return the current balance if the amount is invalid
    }
    if(amount > balance)
    {
        printf("Insufficient funds!\n");
        return balance; // Return the current balance if insufficient funds;
    } 
    
     return balance-amount;
    
}

int main(){
    int choice;
    float balance=0.0f;
    printf("\nWelcome to the Bank!\n");
    printf("\nSelect an option:\n");
    printf("1. Check Balance\n");
    printf("2. Deposit\n");
    printf("3. Withdraw\n");
    printf("4. Exit\n");
    float amount=0.0f;
    do {
        printf("\nEnter your choice:");
        scanf("%d",&choice);
        switch(choice){
            
            case 1:
                checkbalance(balance);
                break;
            case 2: 
                balance += deposit();
                if(balance>0){
                printf("Deposit successful!\n");
                printf("Your balance is ₹ %.2f\n", balance);}
                else{
                    printf("Deposit failed! Please enter a valid amount.\n");
                }
                break;
            case 3:
            {
                float old_balance = balance;    // Store the old balance before withdrawal
                balance = withdraw(balance);

                if(balance < old_balance){
                printf("Withdrawal successful!\n");
            }
            else if(balance>old_balance){
                printf("Withdrawal failed due to insufficient funds!\n");
            }else if(balance==old_balance){
                printf("Withdrawal not completed!\n");
            }
                printf("Your balance is ₹ %.2f\n", balance);
                break;
           }   
            case 4:
                printf("Thank you for using the Bank!\n");
                break;
            default:
                printf("Invalid choice! Please choose again.\n");
        }

    }while(choice!=4);
    return 0;
}
