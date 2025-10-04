#include<stdio.h>
#include<conio.h>
int main(){
    int n;
    printf("enter the number of terms you want\n");
    scanf("%d",&n);
    int a=4;  //extra variable to store first term..
    for(int i=1;i<=n;i++)
    {
        printf("%d ",a);
        a=a+3;
        

    }

}   