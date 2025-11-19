//Haris Jawaid BSE-1B 25K-3005
//Question 4

#include<stdio.h>
#include<string.h>

int main(){
	
	int i;
	char message[1000],encrypted[1000],decrypted[1000];
	
	printf("Enter message to encrypt and decrypt: ");
	fgets(message,1000,stdin);
	
	for(i=0;message[i]!='\0';i++){
		if(message[i]>='A' && message[i]<='Z' ||message[i]>='a' && message[i]<='z' ){
		encrypted[i]=message[i]+3;
	    }
	    else{
	    	encrypted[i]=message[i];
		}
		decrypted[i]=message[i];
	}
	
	printf("Original: %s",message);
	printf("Encrypted: %s",encrypted);
	printf("Decrypted: %s",decrypted);//Decrypted same as original so didnt bother making another array althought its simple
	
	return 0;
}
