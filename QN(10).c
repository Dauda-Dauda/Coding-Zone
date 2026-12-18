#include<stdio.h>

main()
{
	//A program that asks for the age of a person and check if age is 18 years and above, it should print "ALLOW ENTRY" otherwise print "DENY ENTRY".
	
	int age;
	
	printf("Please enter your age: ");
	scanf("%d",&age);
	
	if(age >= 18)	
	{
		printf("ALLOW ENTRY. ");
	}
	else
	{
		printf("DENY ENTRY. ");
	}

	return 0;
}