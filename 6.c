#include <stdio.h>
int main(){
    int num1, num2, num3, temp=0;
    printf("Enter any three numbers: \n");
    scanf("%d %d %d",&num1, &num2, &num3);
    printf("Before swapping: \n A=%d \n B=%d \n C=%d \n",num1,num2,num3);
    temp=num1;
    num1=num2;
    num2=num3;
    num3=temp;
    printf("After swapping: \n A=%d \n B=%d \n C=%d \n",num1,num2,num3);
    return 0; 
}