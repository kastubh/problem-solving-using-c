//write a code to find perimater and circle of a rectaggle and then compare which one is bigger..
#include<stdio.h>
int main()
{
    int l,b;
    printf("enter length\n");
    scanf("%d",&l);
    printf("enter breadth\n");
    scanf("%d",&b);
    int area=l*b;
    int perimeter=2*(l+b);
    if(area>perimeter)
    {
        printf("\narea : %d is greater than perimeter : %d",area,perimeter);

    }
    else if(area<perimeter)
    {
        printf("\narea : %d is lesser than perimeter:%d",area,perimeter);
    }
    else{
        printf("\narea=%d is equals to perimeter=%d",area,perimeter);
    }



}