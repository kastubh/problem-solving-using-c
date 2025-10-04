#include<stdio.h>
#include<conio.h>
int main(){
    int n;
    printf("enter A number\n");
    scanf("%d",&n);
    int count=0;
    while(n>0)
    {
        count++;
        n=n/10;
        
    }
    printf("number of digits is %d",count);
    return 0;
}