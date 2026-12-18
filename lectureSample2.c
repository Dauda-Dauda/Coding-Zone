#include<stdio.h>
#include<string.h>

main()
{
	char word[] = "TANZANIA";
	int i, count = 0;
	
	for(i=0; i<strlen(word);i++)
	{
		if(word[i] == 'A')
		{
			count++;
			printf("%d",i);
		}
	}
	
	printf("\nTotal A = %d",count);
}