#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>
#include <time.h>
#include <dirent.h>
// include statements

void pttype(){
char whatevertype[111];
		scanf("%s", whatevertype);
		sleep(5);
}

void hiii(){
	printf("Hi!");
}

void manuall(){
                printf("KCP Manual");
				printf("ECHO - \n Prints out your desired text (Without spaces) up to 150 letters.\n");
				printf("TOUCH - \n Creates a .txt file with your custom name! (Without spaces) Up to 150 letters. Writing data coming soon!\n");
				printf("HELP - \n Gives you information on the OS and every command.\n");
				printf("LS - \n Lists every file in the current folder, basically the DIR commands of Linux.\n");
				printf("PXEs - \n Lists every executable file. Reboot after typing this command and then type the name of one of the \n executables to run it, e.g. hello.pxe \n");
				printf("info - \n Prints system information.");
			sleep(22222222);
		};

void infor(){
			printf("  oooo         oooo\n");
			printf("  oooo        oooo\n");
			printf("  oooo       oooo\n");
			printf("  oooo      oooo\n");
			printf("  oooo     oooo\n");
			printf("  oooo    oooo\n");
			printf("  oooo   oooo\n");
			printf("  oooo  oooo\n");
			printf("  oooo oooo       </home/user/ - KCP-PSW 2026 Beta 13 Nov 2026. \n");
			printf("  oooooooo\n");
			printf("  oooooooo\n");
			printf("  oooo oooo\n");
			printf("  oooo  oooo\n");
			printf("  oooo   oooo\n");
			printf("  oooo    oooo\n");
			printf("  oooo     oooo\n");
			printf("  oooo      oooo\n");
			sleep(2);
			sleep(2);
		};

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
	if(strcmp(choices, "man") == 0){
       manuall();
	}
		
if (strcmp(choices, "info") == 0){
		infor();
}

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
		hiii();
	}
	
	if (strcmp(choices, "ptlesstyping.pxe")){
		pttype();
	}
	return 0;
}
