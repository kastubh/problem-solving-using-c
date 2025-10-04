//AP 100,97,94,91,88...
// #include<stdio.h>
// #include<conio.h>
// int main(){
//     int n;
//     printf("enter the number of terms you want\n");
//     scanf("%d",&n);
//     int a=100;
//     for(int i=1;i<=n && a>0;i++)
    
//     {
//         printf("%d ",a);
//         a=a-3;

//     }

// }   
//GP 100,50,25,12.5......
#include<stdio.h>
#include<conio.h>
int main(){
    int n;
    printf("enter the number of terms you want\n");
    scanf("%d",&n);
    float a=100;
    for(int i=1;i<=n && a>0;i++)
    
    {
        printf("%f ",a);
        a=a*0.5;

    }

}   

