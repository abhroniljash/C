#include<stdio.h>

int add(int a ,int b){
    return a+b;
}

int main(){
    int  num1, num2,result;

    printf("Enter the nummber: ");
    scanf("%d",&num1);

    printf("Enter the number: ");
    scanf("%d",&num2);

    result = num1+num2;

    printf("Sum =%d\n ",result);

    return 0;


}


