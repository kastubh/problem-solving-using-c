#include<stdio.h>
#include<conio.h>
int main(){
    int n;
    printf("enter A number\n");
    scanf("%d",&n);
    int count=0;
    int sum=0;
    while(n>0)
    {
        count++;
        sum=sum+n%10;
        n=n/10;

        
    }
    printf("number of digits is %d",count);
    printf("\nsum of digits is %d",sum);
    return 0;
}