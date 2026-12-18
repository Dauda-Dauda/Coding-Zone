#include<stdio.h>
#include<string.h>

main()
{
	char name[] = "UNIVERSITY";
	int i;
	
	for(i = 0;i < strlen(name);i+=2)
	{
		printf("%c",name[i]);
	}
}