#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main()
{
    srand(time(0));
    int guess;
    int tries=0;
    int max=100;
    int min=1;
    int answer=rand()%(max-min+1)+min;
    
    printf("Welcome to the number guessing game!\n");
    do
    {
        printf("guess a number between 1 and 100:");
        scanf("%d",&guess);
        tries++;
   
        if(guess>answer)
        {
            printf("too high! try again.\n");
        }
        else if(guess<answer)
        {
            printf("too low! try again.\n");
        }
        else
        {
                printf("you found it\n");
        }
    }while(guess!=answer);
    printf("the correct answer was %d.\n",answer);
    printf("It took you %d tries to find the answer.\n",tries);
   
    return 0;
}