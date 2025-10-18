#include<stdio.h>
int main() 
{
    int num, digit, position = 1, sum = 0;
    printf("Enter any number: ");
    scanf("%d", &num);

    while (num > 0) 
	{
        digit = num % 10;   // get rightmost digit
        printf("Digit from right: %d (position %d)\n", digit, position);
        
        if (position % 2 != 0) { // check if position is odd
            sum += digit;
        }
        num = num / 10;   // remove last digit
        position++;       // move to next position
    }
    
    printf("\nSum of digits in odd positions = %d", sum);
    return 0;
}

