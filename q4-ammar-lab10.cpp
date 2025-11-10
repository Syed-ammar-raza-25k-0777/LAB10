#include<stdio.h>
int main(){
	FILE *ptr;
	char ch;
	ptr= fopen("Clanguage.txt", "r");
	while((ch=fgetc(ptr))!=EOF){
		printf("%c",ch);
	}
	
	return 0;
}
