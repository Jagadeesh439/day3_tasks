#include<stdio.h>
int main()
{
	int vol;
	float i;
	printf("enter a volatge and current\n");
	scanf("%d%f",&vol,&i);
	float R=(float)vol/i;
	printf("resistance :%.2f ohms\n",R);
}
