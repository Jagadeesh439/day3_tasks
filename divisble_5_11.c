#include<stdio.h>
int main()
{
	int num;
	printf("enter a number\n");
	scanf("%d",&num);
	if((num%5)==0 && (num%11)==0)
		printf("the number is divisible by the 5 and 11\n");
	else
		printf("number not divisible by the 5 and 11\n");
}
