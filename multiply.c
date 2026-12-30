#include<stdio.h>
int main(){
    int num1,num2,sum,multiply,minus,divided;
   printf("Enter the first number: ");
   scanf("%d",&num1);

   printf("Enter the second number: ");
   scanf("%d",&num2);

   sum=num1+num2;
   printf("The sum is:%d\n",sum);

   multiply=num1*num2;
   printf("The multiplication is:%d\n",multiply);

   minus=num1-num2;
   printf("The minus ius:%d\n",minus);

   divided=num1/num2;
   printf("The division is:%d\n",divided);

   return 0;


}
