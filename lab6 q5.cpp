#include<stdio.h>
int main()
{
	int n;
	
	printf("\t \t FABONACCI TRAINGLE \t \t \n");
	printf("\t \t ------------------ \n");
	printf("Enter number of rows: ");
	scanf("%d",&n);
	
	long long a=1,b=1,c; // fabonacci triangle starts with 1,1 and c is used to store next number
	// long long is used because numbers increase significantly
	
	for(int i=1;i<=n;i++) 
	{
		for(int j=1; j<=i;j++) 
		{
			c=a+b;
			printf("%lld ",a);
			a=b;
			b=c;
		}
		
		printf("\n");
	}
	return 0;
}

