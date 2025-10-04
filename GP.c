//print gp series ==2,6,18,54,162.....
#include<stdio.h>
#include<conio.h>
int main(){
    int n;
    printf("enter the number of terms you want\n");
    scanf("%d",&n);
    int a=2;
    for(int i=1;i<=n;i++)
    
    {
        printf("%d ",a);
        a=a*3;

    }

}   