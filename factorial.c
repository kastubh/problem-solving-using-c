#include<stdio.h>
#include<conio.h>
int main(){
    int n;
    printf("enter the number to find factorial\n");
    scanf("%d",&n);
    int fact=1;
    for(int i=1;i<=n;i++)
    {
        fact=fact*i;
        printf("factorial of  %d is %d\n",i,fact);
    }
    printf("factorial of %d is %d",n,fact);
    return 0;
}