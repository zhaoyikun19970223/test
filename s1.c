#include<stdio.h>

// 求斐波那契数列的前20个数，斐波那契函数的变化规律。

int main()
{
	int f1=1,f2=1,i;
	for(i=1;i<=20;i++)
	{
		printf("%12d %12d",f1,f2);
		if(i%2==0)printf("\n");
		f1=f1+f2;
		f2=f2+f1;
	}
	return 0;
}
