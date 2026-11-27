#include <stdio.h>
int main(){
    int marks;
    printf("Enter your marks: ");
    scanf("%d", &marks);
    if(marks>80 && marks<100){
        printf("Distinction");
    }
    else if(marks>60 && marks<80){
        printf("1st Division");
    }
    else if(marks>60 && marks<40){
        printf("2nd Division");
    }
    else if(marks>0 && marks<40){
        printf("Fail");
    }
    else{
        printf("Please enter marks between 0-100");
    }
    return 0;
}