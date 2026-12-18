#include<stdio.h>
#include<string.h>

main()
{
		//A program that asks user for the surname and checks whether the last character is alphanumeric or not.
	char surname[50];
	
	printf("Enter your surname: ");
	scanf("%s",surname);
	
	(isalnum((unsigned char)surname[strlen(surname)-1]))? printf("VERY GOOD "): printf("WRONG");
}