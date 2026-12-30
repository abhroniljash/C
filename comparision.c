#include<stdio.h>

int main(){
    int a,b,c;

    printf("Enter the first number: ");
    scanf("%d",&a);

    printf("Enter the second number: ");
    scanf("%d",&b);

    printf("Enter the third number: ");
    scanf("%d",&c);

    if (a>b){
        if (a>c)
        printf("a is greter");
        else
        printf("c is greter");
    }else
    if (b>c)
    printf("b is greter");
    else
    printf("c is greter");

    return 0;

}