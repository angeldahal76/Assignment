#include <stdio.h>
int main(){
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    int a,b,c;
    a=num+10;
    b=a*2;
    c=b-5;
    printf("The value after the calculation is: %d", c);
    return 0;
}