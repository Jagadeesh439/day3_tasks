#include<stdio.h>
int main()
{
	int num,cnt=0;
	printf("enter a number\n");
	scanf("%d",&num);
	while(num!=0)
	{
		num=num/10;
		cnt++;
		
	}
	if(cnt==1)
		printf("its a single digit\n");
	else if(cnt==2)
		printf("its a double digit\n");
	else if(cnt>=3)
		printf("its a multiple digit number\n");
	else
		printf("digit not found\n");
}
