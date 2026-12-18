#include<stdio.h>

main()
{
	//A program that prints the sum of even numbers between 10 and 23.
	int i,sum = 0;
	
	for( i = 11; i < 23; i++)
	{
		if(i%2 == 0)
		{
			sum +=i;
		}
	}
	
	printf("The sum of even numbers between 10 and 23 is: %d",sum);
}