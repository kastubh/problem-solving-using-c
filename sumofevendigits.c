#include<stdio.h>
#include<conio.h>
int main(){
    int n;
    printf("enter the number\n");
    scanf("%d",&n);
    int sum=0;
    while(n>0)
    {
        int digit=n%10;
        if(digit%2!=0)
        {
            sum=sum+digit;
        }
        n=n/10;
        
    }
    printf("sum of odd digits is %d",sum);
    return 0;
}