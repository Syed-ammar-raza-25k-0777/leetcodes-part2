#include<stdio.h>
#include<string.h>
void reverseString(char*s, int sSize) {
    char mystring[sSize+1];
    for(int i=0;i<sSize;i++){
    	mystring[i]=s[sSize-1-i];
	}
	mystring[sSize]='\0';
	printf("The reversed string is: %s",mystring);
}
int main(){
	char string[800];
	int size;
	printf("Enter a string:\n");
	scanf("%[^\n]",string);
	size=strlen(string);
	reverseString(string,size);
	
	return 0;
}
