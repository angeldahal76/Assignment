#include <stdio.h>
int main(){
    int num1, num2;
    printf("Enter any two number");
    scanf("%d %d",&num1,&num2);
    if(num1==0 && num2==0){
        printf("1");
    }
    else{
        printf("0");
    }
    return 0;
}