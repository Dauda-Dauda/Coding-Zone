#include<stdio.h>
#include<string.h>

main()
{
	//A program that accepts from the user the first name and last name, the program should then swap the values.
	
	char firstName[20],lastName[20], temp;
	
	printf("Enter your first name: ");
	scanf("%s", firstName);
	printf("Enter your last name: ");
	scanf("%s" , lastName);
	
	strcopy(temp,firstName);
    strcopy(firstName,lastName);
    strcopy(lastName,temp);
	
	printf("The first name is %s the last name is %s", firstName,lastName);
	
}