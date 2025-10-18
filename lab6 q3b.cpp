#include<stdio.h>
int main()
{
	int rows;
	
	printf(" Enter number of rows (odd): ");
	scanf("%d",&rows);
	 
	if(rows%2!=0) { //number of rows are odd
	 	int n=(rows+1)/2; //mid row
	 	
	 	//for upper half pattern
	 	int i=1;
	 	while(i<=n) {
	 		int space=1;
			while(space<=n-i) {
	 			printf(" ");
	 			space++;
			 }
			int j=1;
			while (j<=2*i -1)  {
			 	printf("*");
			 	j++;
			 }
			 printf("\n");
			 i++;
		 }
		 
		//for lower half pattern
		i=n-1;
	 	while(i>=1) {
	 		int space=1;
			while(space<=n-i) {
	 			printf(" ");
	 			space++;
			 }
			int j=1;
			while (j<=2*i -1)  {
			 	printf("*");
			 	j++;
			 }
			 printf("\n");
			 i--;
		 }
    }
	else {
	 	printf("\n Enter odd number of rows");
	}
	 
	return 0;
}
