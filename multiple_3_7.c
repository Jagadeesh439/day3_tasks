#include<stdio.h>
int main()
{
	int num;
	printf("enter a number\n");
	scanf("%d",&num);
	if((num%3)==0 || (num%7)==0)
		printf("the number is multiple of the 3 or 7\n");
	else
		printf("number not multiple of the 3 or 7\n");
}
