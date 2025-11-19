//Haris Jawaid BSE-1B 25K-3005
//Question 3

#include<stdio.h>
#include<string.h>

int main(){

	int i,vowels=0,conso=0,digits=0,spaces=0,total=0;
	char sentence[1000];
	
    printf("Enter sentence: ");
	fgets(sentence,1000,stdin);
	
	total=strlen(sentence);
	for(i=0;sentence[i]!='\0';i++){
		if(sentence[i]=='A' ||sentence[i]=='E' ||sentence[i]=='I' ||sentence[i]=='O' ||sentence[i]=='U' ||sentence[i]=='a' ||sentence[i]=='e' ||sentence[i]=='i' ||sentence[i]=='o' ||sentence[i]=='u'){
		vowels+=1;
		}
		else if(sentence[i]>=65 && sentence[i]<=122){
		conso+=1;
		}
		else if(sentence[i]==' '){
		spaces+=1;
		}
		else if(sentence[i]>='0' && sentence[i]<='9'){
		digits+=1;
		}
	}

	printf("Statistics:\nVowels: %d\nConsonants: %d\nDigits: %d\nSpaces: %d\nTotal Characters: %d",vowels,conso,digits,spaces,total);

	return 0;
}
