#include<stdio.h>
#include<stdlib.h>
int main()
{
	printf("\t \t USER REGISTRATION SYSTEM \n");
	printf("\t \t ------------------------ \n");
	
	char username[6], password[7];
	char user_login[6],pass_login[7];
	
	int valid_user=1, hasDigit=0, hasUpper=0, hasLower=0;
	
	// username condition check
	while(1) // runs until it is told to stop
	// using because we dont know how many times the user might enter incorrect input
	{ 
		int length=0;
		printf("Enter your username (5 alphabets only): ");
		scanf("%s", username);
		
		while(username[length] !='\0') { //finding length of username
			length++;
		}
		
		if(length!=5) { //length check
			printf("\nUsername must contain only 5 characters \n");
			continue; // continue until user enters 5 alphabet username
		}
		
		for(int i=0;i<length;i++) { // alphabets check
			if(!((username[i]>='A' && username[i]<='Z') || (username[i]>='a' && username[i]<='z') ))
			//checks if username doesnot comprise of alphabets then
			valid_user=0; // username is not valid
			break; // this loop breaks and control transfers to next part
		}
		
		if(valid_user==0) { // executes when loop for loop breaks
			printf("Username must contain only alphabets \n");
			continue; // control goes back to asking username
		}
		
		break; 
		/* once both conditions are true (username has 5 characters and they are alphabets), loop breaks
		and now control will transfer to next whilw where password conditions will be checked*/
	}
	
	//password condition check
	while(1) 
	{
		int len=0;
		printf("\nEnter your password (6 characters only, 1 digit, 1 uppercase and 1 lowecase letter): ");
		scanf("%s", password);
		
		while(password[len] !='\0') { //finding length of password
			len++;
		}
		
		if(len!=6) { //length check
			printf("\nPassword must contain only 6 characters \n");
			continue; // continue until user enters 6 character password
		}
		
		//checking character conditions(1 digit, 1 uppercase, 1 lowercase)
		for(int i=0;i<len;i++) 
		{
			if(password[i]>='0' && password[i]<='9') {
				hasDigit=1;
			}
			else if(password[i]>='a' && password[i]<='z') {
				hasLower=1;
			}
			else if(password[i]>='A' && password[i]<='Z') {
				hasUpper=1;
			}
		}
		
		if(hasDigit!=1 || hasUpper!=1 || hasLower!=1) { // if the condition is not true
			printf("Password must contain atleast one digit, one lowercase and one uppercase letter \n");
			continue; // continue asking password until correct
		}
		
		break; // if all conditions of password are true, loop will break and control will transfer to next part
	}
	
	system("cls");
	printf("\nAccount Created Successfully! \n");
	
	// logging in
	while(1)
	{
		int same_user=1, same_pass=1;
		
		printf("Login now using your username and password \n");
		printf("Enter your username: ");
		scanf("%s", user_login);
		printf("\nEnter your password: ");
		scanf("%s", pass_login);
		
		// comparing usernames
		for(int i=0; username[i]!='\0' || user_login[i]!='\0' ;i++) {
			if(username[i] != user_login[i]) {
				same_user=0;
				break; // if the user enters a different username than what he set initially, loop breaks
			}
		}
		
		// comparing passwords
		for(int i=0;password[i]!='\0' || pass_login[i]!='\0';i++) {
			if(password[i] != pass_login[i]) {
				same_pass=0;
				break; // if the user enters a different password than what he set initially, loop breaks
			}
		}
		
		if(same_user==1 && same_pass==1) {
			printf("\nWelcome %s, You are now logged in",username);
			break; // if both usernames and passwords match, user is logged in, while loop terminates and program ends
		}
		
		else {
			printf("\nIncorrect username or password, Try Again! \n");
			continue; // control again asks for username and pasword until correct one is entered
		}
		
	}
	return 0;
}
