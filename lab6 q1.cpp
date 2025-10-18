#include<stdio.h>
int main()
{
	int num;
	long long fact=1;
	
	printf("-------Factorial Calculation-------\n \n");
	printf(" Enter a Number: ");
	scanf("%d",&num);
	
	if(num>=0) {
		for(int i=1;i<=num;i++) {
			fact=fact*i;
		}
	printf("\n The factorial of %d is %lld",num,fact);
    }
    
	else {
		printf("\n You entered negative number");
	}
	return 0;
}

