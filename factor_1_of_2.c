#include<stdio.h>
int main()
{
	int num1,num2;
	printf("enter a number 1 and number 2\n");
	scanf("%d%d",&num1,&num2);
	 if((num2%num1)==0)
		 printf("num1 is a factor of number 2\n ");
	 else
		 printf("not factor \n");
}

