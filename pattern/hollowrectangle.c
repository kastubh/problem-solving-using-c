#include<stdio.h>
#include<conio.h>
int main(){
    int n,m;
    printf("enetr no:of rows\n");
    scanf("%d",&n);
    printf("enter number of column\n");
    scanf("%d",&m);
    for( int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            if(i==1||i==n || j==1 ||j==m)
            {

                printf("*");

            }
            else{
                printf(" ");
                // if(i>=2 && i<n)
                // {
                //     if(j==1 || j==m){
                //         printf("*");
                //         printf("    ");
                //     }
                // }
            }

        }
        printf("\n");

    }


}