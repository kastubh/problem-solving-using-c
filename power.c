#include<stdio.h>
#include<conio.h>
int main(){
    int n;
    printf("enter the power of number \n");
    scanf("%d",&n);
    int a;
    printf("enter the number\n");
    scanf("%d",&a);
   int power=1;
    for(int i=1;i<=n;i++)
    {
        power=power*a;
        

    }
    printf("power of number is %d",power);
    return 0;

}