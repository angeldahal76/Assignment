#include <stdio.h>
int main(){
    int dep, with, rem;
    int balance=500;
    printf("Enter the amount to deposit: \n");
    scanf("%d",&dep);
    balance=balance+dep;
    printf("Enter the amount to withdraw: \n");
    scanf("%d",&with);
    if(balance>with){
        rem=balance-with;
        printf("\n The amount deposited: %d \n The amount withdrawed: %d \n The remaining amount: %d\n", dep, with, rem);
    }
    else{
        printf("Insufficient Funds!!");
    }
    return 0;
}