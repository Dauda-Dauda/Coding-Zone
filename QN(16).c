#include<stdio.h>

main()
{
	//A program that prints even numbers between 10 and 20, inclusive
	
	int i;
	
	for( i=10; i<=20; i++)
	{
		if(i%2==0)
		{
			printf("%d\n",i);
		}
	}
	return 0;
}