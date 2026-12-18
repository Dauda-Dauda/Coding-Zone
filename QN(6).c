#include<stdio.h>
#include<string.h>
main()
{
	//A program that asks for the username and prints the number of characters.
    char username[40];

    printf("Enter your username: ");
    scanf("%s",username);
    printf("Your username is %s\n",username);
    printf("It's length is %d", strlen(username));


    return 0;

}
