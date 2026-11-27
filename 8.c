#include <stdio.h>
int main(){
    int num;
    printf("Enter a number: \n");
    scanf("%d", &num);
    if(num%2==0 && num%3==0){
        printf("%d is divisible by both 2 and 3",num);
    }
    else if(num%2==0 && num%3!=0){
        printf("%d is divisible 2 only",num);
    }
    else if(num%3==0 && num%2!=0){
        printf("%d is divisible 3 only",num);
    }
    else{
        printf("%d is not divisible by both 2 and 3",num);
    }
    return 0;
}