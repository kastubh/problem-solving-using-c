//wrie a code to tale sp and cp themn print whether it is profit or loss and also prnt their value..
#include<stdio.h>
#include<conio.h>
int main(){
	int sp,cp;
	printf("enter selling price\n");
	scanf("%d",&sp);
	printf("enter cost price\n");
	scanf("%d",&cp);
	int result=sp-cp;
	if(result>0)
	{
		printf("profit which is equals to :%d",result);
	}
	else if(result<0)
	{ 
	   result=result*(-1);
		printf("loss which is equals to : %d",result);
	}
	else{
		printf("neither profit nor loss");
	}
}
