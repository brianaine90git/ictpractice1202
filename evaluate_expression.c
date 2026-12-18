#include <stdio.h>
int main(void)
{
	int x = 6, y;
	y = ++x * 3;
	printf("x = %d", x);
	printf("\ny = %d", y);
	
	int x2 = 6;
	x2 -=10;
	printf("x = %d\n", x2);
	
	int x3 = 5, y3 = 3, z;
	return 0;
}
