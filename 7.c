#include <stdio.h>
int main(){
    int year;
    printf("Enter a 4-digit year: ");
    scanf("%d", &year);
    int ld=year%100;
    printf("Required last digit: %d",ld);
    return 0; 
}