//write a ocde to show ap =1,3,5,7,9,11,13,15,17,19...
//formula to find nth term is= 2n-1=tn
// #include<stdio.h>
// #include<conio.h>
// int main(){
//     int n;
//     printf("enter the number of terms you want\n");
//     scanf("%d",&n);
//     for(int i=1;i<=2*n-1;i=i+2)
//     {
//         printf("%d ",i);

//     }

// }   
// //write code to print AP is 4,7,10,13,16,19...
//formula to find nth term is= a+(n-1)d
//tn=4+(n-1)*3=3n+1
#include<stdio.h>
#include<conio.h>
int main(){
    int n;
    printf("enter the number of terms you want\n");
    scanf("%d",&n);
    for(int i=4;i<=3*n+1;i=i+3)
    {
        printf("%d ",i);

    }

}   
