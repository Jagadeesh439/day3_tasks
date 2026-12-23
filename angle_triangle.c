#include<stdio.h>
int main()
{
	int a1,a2,a3;
	printf("enter two angles of triangle\n");
	scanf("%d%d",&a1,&a2);
	a3=180-(a1+a2);
	printf("thrid angle %d\n",a3);
	if(a1>0 &&a2>0 && a3>0 && (a1+a2+a3)==180)
		printf("triangle is formed\n");
	else
		printf("triangle is not formed\n");



}
