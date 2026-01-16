#include<stdio.h>
int main(){
    int x,sum;
    x = 1;
    sum = 0;
    loop:
    sum = sum + x;
    x = x+1;
    if(x<=5)
    goto loop;
    printf("%d\n",sum);
}