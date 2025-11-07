#include<stdio.h>
int main()
{
	int a;
	float b;
	char ch;
	char str[101];
	printf("enter a number");
	scanf("%d\n",&a);
	printf("enter a floating point value");
	scanf("%f\n",&b);
	printf("enter a character");
	scanf("%c\n",&ch);
	printf("enter a string no spaces");
	scanf("%s\n",str);
	printf("\n you entered:\n");
	printf("%d\n%f\n%c\n%s\n",a,b,ch,str);
	return 0;
}
