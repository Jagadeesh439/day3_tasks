#include<stdio.h>
int main()
{
	int a, b, c;
	printf("enter a three sides of triangle\n");
	scanf("%d%d%d",&a,&b,&c);
	if(a+b>c && a+c>b && b+c>a)
	{
		if((a==b)==c)
			printf("all three sides are equal ,that called Equilateral\n");
		else if(a==b ||b==c ||c==a)
			printf("two are equal ,that called isosceles\n");
		else 
			printf("not a single side equal ,that called scalene\n");
	}	//printf("you a form a valid triangle\n");
	else
		printf("you does not form a valid triangle\n");

}
