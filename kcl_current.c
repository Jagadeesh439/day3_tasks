#include<stdio.h>
int main()
{
	float arr[10],sum=0.0;
	int i,n;
	printf("enter a num how currnts are present\n");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%f",&arr[i]);
	}

	for(i=0;i<n;i++)
	{
		sum=sum+arr[i];
	}
	if(sum==0.0)
		printf("kcl hold a current sum =0\n");
	else
		  printf("KCL does NOT hold: Sum = %.2f\n", sum);
}

