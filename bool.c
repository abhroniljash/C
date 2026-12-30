#include<stdio.h>
#include<stdbool.h>

int main(){
    bool a= true;
    bool b= false;
    bool c= true ;

    printf("a=%d,b=%d,c=%d\n",a,b,c);

    printf("a AND b=%d\n",a&&b);
    printf("a AND c=%d\n",a&&c);
    printf("b OR c =%d\n",b||c);
    printf("NOT a =%d\n",!a);
    printf("NOT b =%d\n",!b);
    printf("(a AND b)OR c = %d\n",(a&&b)||c);

    return 0;

}

