//Haris Jawaid 25K-3005 BSE-1B
//Question 1

#include<stdio.h>
#include<string.h>

int main(){
	
	int i,j,c=0,d=0,s=0;
	char password[100];
	
	printf("Enter password:");
	scanf("%s",&password);
	
	if((strlen(password))<8){
		printf("Enter a password atleast 8 characters long\n");
		return;
	}
	
	for(i=0;password[i]!='\0';i++){
		if(password[i]>='A' && password[i]<='Z'){
			c=1;
		break;
        }
	}
	if(c==0){
	printf("Your password strength is bad\n");	
	printf("Password must contain atleast one upper case letter");
	return;
    }
	
	for(i=0;password[i]!='\0';i++){
		if(password[i]>='0' && password[i]<='9'){
			d=1;
		break;
        }
	}
	if(d==0){
	printf("Your password strength is bad\n");
	printf("Password must contain atleast one digit");
	return ;
	}
	
	for(i=0;password[i]!='\0';i++){
		if(password[i]=='!' || password[i]=='@' || password[i]=='#' || password[i]=='$' || password[i]=='%'){
			s=1;
		break;
        }
	}
	if(s==0){
	printf("Your password strength is bad\n");
	printf("Password must contain atleast one special character");
	return ;
	}
	
	printf("Your password strength is excellent");
	return 0;
}
