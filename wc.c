#include<stdio.h>
int main(){
    int choice=0;
    float kilograms=0.0;
    float pounds=0.0;
    printf("Weight conversion calculator");
    printf("\n1. Kilograms to Pounds\n");
    printf("2. Pounds to Kilograms\n");
    printf("Enter your choice(1 or 2):\n");
    scanf("%d",&choice);
    if(choice==1){
        printf("Enter the weight in kilograms:");
        scanf("%f",&kilograms);
        pounds=kilograms*2.20462;
        printf("%.2f kilogram is equal to %.2f in pounds\n",kilograms,pounds);

    }
    else if(choice==2){
        printf("Enter the weight in pounds:");
        scanf("%f",&pounds);
        kilograms=pounds/2.20462;
        printf("%.2f pounds is equal to %.2f in kilograms\n",pounds,kilograms);
    }
    else{
        printf("Invalid choice\n");
    }
    return 0;

}