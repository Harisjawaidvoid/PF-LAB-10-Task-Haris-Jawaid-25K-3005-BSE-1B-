//Haris Jawaid BSE-1B 25K-3005
//Question 2

#include<stdio.h>

int main(){
	
	int i,j,n,valid;
	
	printf("Enter Number of Email to Extract domain of:");
	scanf("%d",&n);
	
	char email[n][100];
	for(i=0;i<n;i++){
	printf("Enter %d Email: ",i+1);
	scanf("%s",email[i]);
    }
    
    printf("\n");
    
	for(i=0;i<n;i++){
		valid=-1;
		
		for(j=0;email[i][j]!='\0';j++){
		 if(email[i][j]=='@'){
			valid=j;
			break;
		 }
	    }
	    
	    if(valid== -1 || email[i][j]=='\0'){
	 	    printf("Invalid Email");
		    printf("\n");
	    }
		else{
		    printf("\nEmail: %20s  Domain:",email[i]);
		    for(j=valid+1;email[i][j]!='\0';j++){
		    printf("%c",email[i][j]);
	    }
	    printf("\n");
		}
	}	

	return 0;
}
