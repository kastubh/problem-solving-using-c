#include<stdio.h>
#include<conio.h>
int main(){
    int n;
    printf("enter A number\n");
    scanf("%d",&n);
    int rev=0;
    while(n>0)
    {
        
     int rem= n%10;
        rev=rev*10+rem;
        n=n/10;
        
    }
    printf("reverse of a number is %d",rev);
    return 0;
}