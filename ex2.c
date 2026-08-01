#include<stdio.h>
int main()
{
	int a,b;

	a=15;
	b=20;

	printf("enter the values for a and b \n");
	scanf("%i %i",&a,&b);


	if(a>b){
		printf("%i is greater than %i \n",a,b);
	}
	else if(a<b){
		printf("%i is lesser than %i \n",a,b);
	}
}
