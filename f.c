#include <stdio.h>
#include <stdlib.h>

// 小球落地弹起问题

int main(void)
{
	int i;
	float h=100.0,s=h/2;
	for(i=1;i<=10;i++)
	{
		h = h + 2*s;
		s = s/2;
	}
	printf("h=%f,s=%f\n",h,s);
	return 0;
}
