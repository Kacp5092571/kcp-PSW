#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>
#include <time.h>
#include <dirent.h>
// include statements

int main(){
	char choices[50];
	
	//DEFINE choices through scanf 
	printf("KCP CLI (proprietary) OS \n KCP-PSW by KCP 2026. (type help for help)\n");
	printf("/home/user/>");
	scanf("%s", choices);
	if(strcmp(choices, "echo") == 0){
		char echochoice[150];
		printf("TEXT HERE... \a");
		scanf("%s", echochoice);
		printf(echochoice);
		sleep(2);
	};
	if(strcmp(choices, "touch") == 0){
		char touchsky[150];
		printf("name of file?");
		scanf("%s", touchsky);
		FILE *file_ptr ;
		file_ptr = fopen(strcat(touchsky, ".txt"), "w");
		if(file_ptr != NULL){
			printf("File created!\n");
			fclose( file_ptr );
			sleep(2);
		};
	};
	if(strcmp(choices, "help") == 0){
		char cmdchoice[50];
		char cmdhelp[50];
		printf("Hello! Would you like to (1), see information about a command, or (2), see the OS information?");
		scanf("%s", cmdchoice);
		if (strcmp(cmdchoice, "1") == 0){
		
			printf("Type the command you want information on.");
			scanf("%s", cmdhelp);
			if (strcmp(cmdhelp, "echo") == 0){
				printf("ECHO - \n Prints out your desired text (Without spaces) up to 150 letters.");
			}
			if (strcmp(cmdhelp, "touch") == 0){
				printf("TOUCH - \n Creates a .txt file with your custom name! (Without spaces) Up to 150 letters. Writing data coming soon!");
			}
			if (strcmp(cmdhelp, "help") == 0){
				printf("HELP - \n Gives you information on the OS and every command.");
			}
			sleep(2);
			if (strcmp(cmdhelp, "ls") == 0){
				printf("LS - \n Lists every file in the current folder, basically the DIR commands of Linux.");
			}
			sleep(2);
		};
		if (strcmp(cmdhelp, "2") == 0){
			printf("</home/user/ - \n KCP-PSW 2026 Beta 10 Nov 2026.");
			sleep(2);
			sleep(2);
		};
	};

	if(strcmp(choices, "ls") == 0){
		printf("Reading current folder... \n");
		DIR *dir = opendir(".");
		if (dir == NULL) return 1;
      
		struct dirent *entry;
		while((entry = readdir(dir)) != NULL) {
			printf("%s\n", entry->d_name); //(char * tzname);
			
		}
	
	sleep(10);
	closedir(dir);
	}
	
	if(strcmp(choices, "PXEs") == 0){
	printf("ptlesstyping.pxe \n hello.pxe \n");
	printf("PXE = proprietary executable, other .h, .c or .exe programs will soon be supported!");
	sleep(5);
	}
	
	if(strcmp(choices, "hello.pxe")== 0){
		printf("Hi!");
	}
	
	if (strcmp(choices, "ptlesstyping.pxe")){
		char whatevertype[111];
		scanf("%s", whatevertype);
		sleep(5);
	}
	return 0;
}
