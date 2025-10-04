#include<stdio.h>
#include<conio.h>
int main(){
    int n;
    printf("enter the number\n");
    scanf("%d",&n);
    int count=0;
    for(int i=2;i<n;i++)
    {
        if(n%i==0)
        {
            count++;
            break;
        }

    }
    if(n==1) printf("1 is neither prime nor composite");
    else if(count == 1) printf("not a prime number");
    else printf("prime number");
    return 0;
    

    
}