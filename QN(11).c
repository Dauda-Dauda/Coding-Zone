#include<stdio.h>
#include<string.h>

main()
{
	/*A program that asks the user for their password and then check, if the password is less than 7 letters, it should print "INSUFFICIENT",
	otherwise it should print "KARIBU".*/
	
	char password[25];
	
	printf("Please! Enter your password: ");
	scanf("%s", password);
	
	if(strlen(password)<7)
	{
		printf("INSUFFICIENT");
	}
	else
	{
		printf("KARIBU");
	}
	
   return 0;	
}