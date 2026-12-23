#include<stdio.h>
int main()
{
	int ch;
	printf("enter a character\n");
	scanf("%d",&ch);
	if(ch<=5)
		printf("NICE child\n");
	else if(ch>=5 && ch<=10)
		printf("NICE KIDOO\n")
			;
	else if(ch>=10 && ch<=15)
		printf("Teenage\n");
	else if(ch>=15 && ch<=50)
		printf("middle age\n");
	else if(ch>50)
		printf("old age\n");
	else
		printf("enter a valid age");



}
