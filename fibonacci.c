#include<stdio.h>
#include<conio.h>
int main()
{
    int n;
    printf("enter the number to find fibonacci series\n");
    scanf("%d",&n);
    
    int a=1,b=1,sum=0;
    for( int i=1;i<=n;i++)
    {
        
        if(i==1 || i==2) // For the first two terms, we print 1
            printf("%d ", 1);
        else
        {
            sum = a + b; // Calculate the next term
            a = b; // Update a to the previous term
            b = sum; // Update b to the current term
             printf("%d ",sum);
        }

       

    }
    
   


}