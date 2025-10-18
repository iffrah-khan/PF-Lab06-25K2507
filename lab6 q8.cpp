#include<stdio.h>
int main()
{
	int num,rem,originalNum;
	int result=0;
	
	printf("Enter any number: ");
	scanf("%d",&num);
	originalNum=num;
	
	while(num!=0) {
		rem=num%10;
		result=result+(rem*rem*rem);
		num=num/10;
	}
	if(originalNum==result) {
		printf("%d is an Armstrong number",originalNum);
	}
	else {
		printf("%d is not an Armstrong number",originalNum);
	}
	return 0;
}

