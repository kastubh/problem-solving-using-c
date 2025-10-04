#include<stdio.h>
#include<conio.h>
int main()
{
	float marks;
	float total=0;
	int i=1;
	printf("enter you for subject marks\n");
	while(i<5)
	
	{
		
	 scanf("%f",&marks);
	 if(marks>40 || marks<0)
	 {
	 	printf("please enter marks between 0 to 40\n");
	 }
	 else{
	 	total=total+marks;
	 	i++;
	 }
}
	
	
	
	float per=(total*100)/160;
	printf("\npercentage scored=%f",per);
	return 0;
}
