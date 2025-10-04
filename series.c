//1-2+3-4+5-6+7-8+...n
#include<stdio.h>
#include<conio.h>
int main(){
    int n;
    printf("enter the last  number of series\n");
    scanf("%d",&n);
    int sum=0;
    if(n%2==0) //number of terms is even...
        sum=-(n/2);
    else     //number of terms is odd...
        sum=-n/2+n;

    printf("sum of series is %d",sum);
    return 0;
}