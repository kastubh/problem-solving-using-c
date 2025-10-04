//write a code to check whetheer a point lie on x axis y axis or origin..
#include<stdio.h>
#include<conio.h>
int main(){
    int x,y;
    printf("enter the co-ordinates:");
    scanf("%d %d",&x,&y);
    if(x==0 && y==0)
    {
        printf("origin");
    }
    else if(x==0)
    {
        printf("y-axis");
    }
    else if(y==0)
    {
        printf("x-axis");
    }
    else{
        printf("neither on nor on y-axis");
    }
}
