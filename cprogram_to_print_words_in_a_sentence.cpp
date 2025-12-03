//write a cprogram to print words in a sentence//
#include<stdio.h>
int main()
{
	char s[100];
	printf("enter a sentence:\n");
	fgets(s,sizeof(s),stdin);
	printf("%s",s);
	return 0;
}
