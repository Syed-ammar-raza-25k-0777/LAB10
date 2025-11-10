#include<stdio.h>
#include<string.h>
int main(){
	char pass[100];
	char confirmpass[100],name[200],copyname[200];
	printf("Enter the password: ");
	scanf("%[^\n]",pass);
	if(strlen(pass)<8){
		printf("The password can not contain less than 8 characters\n");
	}
	else{
		printf("Re-enter the password to confirm it\n");
		getchar();
		scanf("%[^\n]",confirmpass);
		if(strcmp(pass,confirmpass)==0){
			printf("\n----Password set----\n\n");
			printf("Enter your name:\n");
			getchar();
			scanf("%[^\n]",name);		
			strcpy(copyname,name);
			printf("The password has been set against the name %s ",copyname);
		}
		else{
			printf(" The password is not same\n ");
		}
	}
	return 0;
}
