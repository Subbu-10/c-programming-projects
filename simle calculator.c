#include<stdio.h>
int main(){
    // calculator//
    char operator;
    double n1=0;
    double n2=0;
    double result=0;
    printf("Enter the first number:\n");
    scanf("%lf",&n1);
    printf("Enter the operator(+ - * / ):\n");
    scanf(" %c",&operator);
    printf("Enter the second number:\n");
    scanf("%lf",&n2);
    switch(operator){
        case '+':
            result=n1+n2;
            break;
        case '-':
            result=n1-n2;
            break;
        case '*':
            result=n1*n2;
            break;
        case '/':
            result=n1/n2;
            break;
        
            
    }
       printf("the result of %c operator is %.2lf",operator,result);
      return 0;
} 