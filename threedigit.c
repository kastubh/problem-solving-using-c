//write a code to print whether it is three digit number or not..
#include<stdio.h>
#include<conio.h>
int main(){
    int n;
    printf("enter any number\n");
    scanf("%d",&n);
    if(n<0)
    {
        n=n*(-1);
    }
    if(n>99 && n<1000)
    {
        printf("number is three digit");

    }
    else{
        printf("its not a three digit number");
    }
}
