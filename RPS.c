#include<stdio.h>
#include<stdlib.h>
#include<time.h>
 int getcomputerchoice()
 {
    int computerchoice;
    computerchoice=(rand()%3)+1;
    switch(computerchoice)
    {
        case 1:
            printf("Computer chose rock\n");
            break;
        case 2:
            printf("Computer chose scissor\n");
            break;
        case 3:
            printf("Computer chose paper\n");
            break;
    }
    return computerchoice;
 }
 int getuserchoice(){
    int choice;
    printf("Enter your choice(1 for rock, 2 for scissor, 3 for paper):");
    scanf("%d",&choice);
    switch(choice)
    {
        case 1:
            printf("You chose rock\n");
            break;
        case 2:
            printf("You chose scissor\n");
            break;
        case 3:
            printf("You chose paper\n");
            break;
        default:
            printf("Invalid choice! Please choose again.\n");
            return getuserchoice();
    }
    return choice;
 }
 void checkwinner(int choice,int computerchoice){
    
    if((choice==1&&computerchoice==2)||
    (choice==2&&computerchoice==3)||
    (choice==3&&computerchoice==1))
    {
        printf("You win!\n");
    }
    else if(choice==computerchoice)
    {
        printf("It's a tie!\n");
    }
    else
    {
        printf("Computer wins!\n");
    }
}
 int main()
 {
    srand(time(0));
    int playagain;
    do {
        int choice=getuserchoice();
        int computerchoice=getcomputerchoice();
        checkwinner(choice, computerchoice);
        printf("Do you want to play again? (1 for yes, 0 for no): ");
        scanf("%d", &playagain);
    } while(playagain==1);
    return 0;
 }