#include<stdio.h>
#include<conio.h>
#include<string.h>


int main()
{

 char words[4][10]={"moiz","salman","Waiz","mujtaba"};
					
 int i=0, j=0;
 int length=0;
 
 
 for(i=0;i<4;i++){
 		
 		length=strlen(words[i]);
 		
 		printf("length of your word %s is %zu\n",words[i],length);
	 }
	 printf("\n");
 	for(i=0;i<4;i++){
 		if(strcmp(words[i], "salman")==0)
 		{
 			strcpy(words[i], "Arhum");
		 }
 		length=strlen(words[i]);
 		
 		printf("length of your word %s is %zu\n",words[i],length);
	 }
	
	 
 
	return 0;
}
