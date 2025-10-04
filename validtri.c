//check wheteher sides of triangle is valid or not..
#include<stdio.h>
int main(){
    int a,b,c;
    printf("enter the first sides\n");
    scanf("%d",&a);
    printf("enter the second sides\n");
    scanf("%d",&b);
    printf("enter the third sides\n");
    scanf("%d",&c);
    if((a+b)>c && (b+c)>a && (a+b)>c)
    {
        printf("\nvalid triangle");
    }
    else{
        printf("\ninvalid triangle");
    }

}


