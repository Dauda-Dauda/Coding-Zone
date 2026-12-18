#include<stdio.h>
#include<ctype.h>

main()
{
	//A program that asks user for the surname and checks whether the first character is alphanumeric or not.
	char surname[50];
	
	printf("Enter your surname: ");
	scanf("%s",surname);
	
	(isalnum((unsigned char)surname[0]))? printf("VERY GOOD "): printf("WRONG");
	
	
}