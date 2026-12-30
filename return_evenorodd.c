#include<stdio.h>

int add(int a){
    return a%2==0;
}

int main(){
    int num;

    printf("Enter the number: ");
    scanf("%d",&num);

    if (num%2==0){
        printf("even number");
    }else
    printf("odd number");

    return 0;

}