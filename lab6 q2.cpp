#include<stdio.h>
int main()
{
	int num,digits,digits_sum;
	
	printf(" Enter a five digit number: ");
	scanf("%d",&num);
	int _num=num;
	int _Num=_num,digs;
	int count=0,reversed=0;
	
	if(num>=10000 && num<=99999) {
		
		while(num>0) {
			digits=num%10; //fetching last digit of num
			digits_sum+=digits; //adding it with digits_sum which was initially 0
			num/=10; /*getting rid of last digit, and then the loop repeats until the division
			num by 10 gives 0(no more digits left)
			num becomes 0 here so we stored the original number in variable "_num" */
		}
		printf("\n The sum of digits of %d is %d",_num,digits_sum);
		printf("\n \n \t \t -------Condition Check-------");
		printf("\n    If %d is an even number,it will be checked if %d is prime or not",digits_sum,_num);
		printf("\n    If %d is an odd number,it will be checked if %d is a palindrome or not",digits_sum,_num);
		
		if(digits_sum%2==0) {
			for(int i=1;i<=_num;i++) {
				if(_num%i==0) {
					count++;
				}
			}
			if(count>2) {
				printf("\n \n Result: %d is not a prime number",_num);
			}
			else {
				printf("\n \n Result: %d is a prime number",_num);
			}
		}
		
		else {
			
			while(_num>0) {
				digs=_num%10; //fetching last digit from _num
				reversed=(reversed*10)+digs; /* for the first reversed digit,reversed variable
				is initially 0 so it will be the last digit, then for next, multiplication by 10 
				and then adding by previous digit gives second reversed digit and so on */
				_num/=10; //getting rid of last digit and then the loop repeats until _num becomes 0
				// at the end _num becomes 0 so we have stored the original number in variable _Num	
			}
			
			if(_Num==reversed) {
				printf("\n \n Result: %d is a palindrome",_Num);
			}
			else {
				printf("\n \n Result: %d is not a palindrome",_Num);
			}
		}
		
	}
	
	else {
		printf("\n You did not enter a five digit number");
	}
	return 0;
}
