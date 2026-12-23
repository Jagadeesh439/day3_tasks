#include<stdio.h>
int main()
{
	int a, b, c;
	printf("enter a three sides of triangle\n");
	scanf("%d%d%d",&a,&b,&c);
	if(a+b>c && a+c>b && b+c>a)
		printf("you a form a valid triangle\n");
	else
		printf("you does not form a valid triangle\n");

}
