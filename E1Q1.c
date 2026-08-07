#include<stdio.h>
int main()
{
	// Declaring variables	
	int age,ureg;
	char nam[10],cord[40];

	// Asking Name 
	printf("Enter your name:");
	scanf("%9[^\n]",nam);

	// Asking age
	printf("Enter your age:");
	scanf("%i",&age);

	// Asking Course Name
	printf("Enter name of your course:");
	scanf(" %39[^\n]",cord);

	// Asking University Registration no.
	printf("Enter Reg no. of your uni:");
	scanf("%i",&ureg);

	// Printing these details
	
	printf("You are %s, \nYou are %i, \nYour studying %s, \nReg no. of your university is %i \n",nam,age,cord,ureg);


	return 0;
}
