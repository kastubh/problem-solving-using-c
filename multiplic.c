#include<stdio.h>
#include<conio.h>
int main(){
    int n;
    printf("enter the table of number you want\n");
    scanf("%d",&n);
    printf("table of %d is\n",n);
    for(int i=n;i<=n*10;i=i+n)
{
        
        printf("%d\n",i);


    }

}