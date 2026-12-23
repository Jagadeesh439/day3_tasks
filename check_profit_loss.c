#include<stdio.h>
int main()
{
	int c_p,s_p,res;
	printf("enter a cost price and selling price of product\n");
	scanf("%d%d",&c_p,&s_p);
	res=s_p-c_p;

	float pro= (((float)(s_p-c_p)/c_p))*100.0;

	if(res<=0)
	{
		 pro=(((float)(c_p-s_p)/c_p))*100.0;
		printf("its a loss %.2f%%\n",pro);
	}
	else
	
		printf("its a profit %f %%\n",pro);

}
