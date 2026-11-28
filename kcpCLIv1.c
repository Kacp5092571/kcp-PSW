#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>
#include <time.h>


int main(){
	char choices[50];
  printf("KCP CLI (proprietary) OS \n");
  printf("/home/user/>")
  scanf("%s", choices);
  if (strcmp(choices, "echo") == 0){
	char echochoice[50];
	printf("TEXT HERE... \a");
	scanf("%s", echochoice);
	printf(echochoice);
	wait(2);
	  };
  if(strcmp(choices, "touch") == 0){
	char touchsky[50]
	printf("name of file?");
	scanf("%s", touchsky);
	FILE *file_ptr ;
	file_ptr = fopen(touchsky+".txt", "w");
	if(file_ptr != NULL){
		printf("File created!\n") ;
		fclose( file_ptr );
		return 0;
	}
	}
}
  return 0;
};
