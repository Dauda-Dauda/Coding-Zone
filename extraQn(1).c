#include<stdio.h>

main()
{
	
	/*A program that print the difference between the sum of all even numbers and the sum of all odd numbers
	between 28 and 37*/
	
	int i,sumEven = 0, sumOdd = 0, diff;
	
	for( i = 29 ; i<37 ; i++)
	{
		if(i%2==0)
		{
			sumEven += i;
		}
		else
		{
			sumOdd += i;
		}
		
	}
	 diff = sumEven - sumOdd;
	 
	 printf("The difference between sum of all even numbers and the sum of all odd numbers between 28 and 37 is: %d", diff);
	
}