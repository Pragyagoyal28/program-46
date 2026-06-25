#include<stdio.h>
#include<conio.h>
void test(int x)
{
	printf(" pragya ");
	if(x== 10)
	{
		return;
	}
	test(x+1);
}
void main()
{
	clrscr();
	test(1);
	getch();

}















