#include <stdio.h>
int main()
{
	float num1,num2,sum,diff,product,quotient;
	int choice;
	printf("ENTER FIRST NUMBER: ");
	scanf("%f", &num1);
	printf("ENTER SECOND NUMBER: ");
	scanf("%f", &num2);
	printf("\nAVAILABLE OPERATIONS: ");
	printf("\n1-ADD,2-SUBTRACT, 3-MULTIPLY,4-DIVIDE");
	printf("\\nENTER YOUR CHOICE 1-4: ");
	scanf("%d", &choice);	
	
	switch(choice)
	{
	case 1:
		sum  = num1 + num2;
		printf("%.1f + %.1f = %.1f",num1,num2,sum);
		break;
	case 2:
		diff  = num1 - num2;
		printf("%.1f - %.1f = %.1f",num1,num2,diff);
		break;
	case 3:
		product  = num1 * num2;
		printf("%.1f x %.1f = %.1f",num1,num2,product);
		break;
	case 4:
		quotient  = num1 / num2;
		printf("%.1f / %.1f = %.1f",num1,num2,quotient);
		break;
	default:
	printf("Invalid input!!!\nEnter correct option 1-4.");
	
	}
	return 0;
	}
