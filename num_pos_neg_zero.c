#include<stdio.h>
int main()
{
	int num;
	printf("enter a number\n");
	scanf("%d",&num);
	if(num==0)
		printf("number is zero\n");
	else if(num<0)
		printf("number is neagtive\n");
	else
		printf("number is positive\n");
}
