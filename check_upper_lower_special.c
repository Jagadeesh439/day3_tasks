#include<stdio.h>
int main()
{
	char ch;
	printf("enter a character\n");
	ch=getc(stdin);
	if(ch>=65 && ch<=90)
		printf("character is UPPER CASE\n");
	else if(ch>=97 && ch<=122)
		printf("charcter is LOWER case\n")
			;
	else if(ch>=33 && ch<=47)
		printf("charcter is special charcter\n");
	else
		printf("not valid charcter\n");



}
