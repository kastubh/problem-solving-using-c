//number is divisible by 5 or 3 but not divisible by 15..
#include<stdio.h>
#include<conio.h>
int main(){
    int n;
    printf("enter a number");
    scanf("%d",&n);
    if(n%5==0 || n%3==0)
    {
        if(n%15!=0)
        {
            printf("number is divisible by 5 or 3 but not by 15");
        }
        else{
            printf("divisible by 15");
        }
    }
        else{
            printf("not divisible by 5 or 3");
        }
    }
