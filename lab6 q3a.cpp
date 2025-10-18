#include<stdio.h>
int main()
{
	int rows,i,j,space;
	
	printf(" Enter number of rows (odd): ");
	scanf("%d",&rows);
	 
	 if(rows%2!=0) { //number of rows are odd
	 	int n=(rows+1)/2; //mid row
	 	
	 	//for upper half pattern
	 	for(i=1;i<=n;i++) {
	 		for(space=1;space<=n-i;space++) {
	 			printf(" ");
			 }
			 for(j=1;j<=(2*i)-1;j++) {
			 	printf("*");
			 }
			 printf("\n");
		 }
		 
		//for lower half pattern
		 for(i=n-1;i>=1;i--) {
	 		for(space=1;space<=n-i;space++) {
	 			printf(" ");
			 }
			 for(j=1;j<=(2*i)-1;j++) {
			 	printf("*");
			 }
			 printf("\n");
		 }
	 }
	 
	 else {
	 	printf("\n Enter odd number of rows");
	 }
	 
	return 0;
}
