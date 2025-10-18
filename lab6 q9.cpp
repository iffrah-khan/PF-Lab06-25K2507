#include<stdio.h>
int main()
{
	int num,rem,originalNum,counter=0;
	int digit[20];
	
	printf("Enter any number ");
	scanf("%d",&num);
	
	do {
		originalNum=num%10;
		digit[counter]=originalNum;
		num=num/10;
		counter++;
	}
	while(num>0); 
	
	printf("\nNumber of digits are: %d\n",counter);

	for(int i=counter-1;i>=0;i--) {
		printf("digit %d: %d\n",counter-i,digit[i]);
	}
	return 0;
}

