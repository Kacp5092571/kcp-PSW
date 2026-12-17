#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>
#include <time.h>
#include <dirent.h>
#include <sys/stat.h>
#include <sys/types.h>
int i;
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
                printf("KCP Manual \n");
				printf("ECHO - \n Prints out your desired text (Without spaces) up to 150 letters.\n");
				printf("TOUCH - \n Creates a .txt file with your custom name! (Without spaces) Up to 150 letters. Writing data coming soon!\n");
				printf("HELP - \n Gives you information on the OS and every command.\n");
				printf("LS - \n Lists every file in the current folder, basically the DIR commands of Linux.\n");
				printf("PXEs - \n Lists every executable file. Reboot after typing this command and then type the name of one of the \n executables to run it, e.g. hello.pxe \n");
				printf("info - \n Prints system information.");
			sleep(22222222);
		};

void infor(){
	        printf("\033[94m_________________\033[0m\n");
			printf("\033[94m| oooo         oo| \033[0m\n");
			printf("\033[94m| oooo        ooo| \033[0m\n");
			printf("\033[94m| oooo       oooo| \033[0m\n");
			printf("\033[94m| oooo      oooo | \033[0m\n");
			printf("\033[94m| oooo     oooo  | \033[0m\n");
			printf("\033[94m| oooo    oooo   | \033[0m\n");
			printf("\033[94m| oooo   oooo    | \033[0m\n");
			printf("\033[94m| oooo  oooo     | \033[0m\n");
			printf("\033[94m| oooo oooo       </home/user/ - KCP-CLI 2026 Beta 16 DEC 2026.  \033[0m\n");
			printf("\033[1;35m| oooooooo         Build 202617.b16\n");
			printf("\033[1;35m| oooooooo       | \033[0m\n");
			printf("\033[1;35m| oooo oooo      | \033[0m\n");
			printf("\033[1;35m| oooo  oooo     | \033[0m\n");
			printf("\033[1;35m| oooo   oooo    | \033[0m\n");
			printf("\033[1;35m| oooo    oooo   | \033[0m\n");
			printf("\033[1;35m| oooo     oooo  | \033[0m\n");
			printf("\033[1;35m| oooo      oooo | \033[0m\n");
			printf("\033[1;35m-----------------\033[0m\n");
			sleep(2222);
			sleep(222);
		};
void inforn(){
	printf("\033[94m oooooooooooooooooooooooooo\033[0m\n");
	printf("\033[94m ooooooooo ????????? ooooo\033[0m\n");
	printf("\033[94m oooooooo ? oooooo ? oooooo\033[0m\n");
	printf("\033[94m ooooooo ? ooooooo ? oooooo\033[0m\n");
	printf("\033[94m oooooo ? oooooooo ? oooooo\033[0m\n");
	printf("\033[94m ooooooooooooooo ??? oooooo\033[0m\n");
	printf("\033[94m ooooooooooooo ?? ooooooooo\033[0m ????? OS\n");
  printf("\033[1;35m ooooooooooooo ? oooooooooooo\033[0m\n");
  printf("\033[1;35m ooooooooooooo ? oooooooooooo\033[0m\n");
  printf("\033[1;35m ooooooooooooo ? oooooooooooo\033[0m\n");
  printf("\033[1;35m oooooooooooooooooooooooooo\033[0m\n");
  printf("\033[1;35m oooooooooooo ?? oooooooooo\033[0m\n");
  printf("\033[1;35m oooooooooooo ?? ooooooooooo\033[0m\n");
  printf("\033[1;35m oooooooooooooooooooooooooo\033[0m\n");
	sleep(2222);
}

int main(){
	char choices[50];
	
	printf("[kcp-CLI) Type man for help manual. \n");
	//DEFINE choices through scanf 
	printf("KCP CLI (proprietary) OS \n KCP-PSW by KCP 2026.\n");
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
		
if (strcmp(choices, "fetch") == 0){
		infor();
}

	if(strcmp(choices, "ls") == 0){
		printf("Reading current folder... \n");
		DIR *dir = opendir(".");
	//if(dir == NULL) return 1;
      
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
	
	if (strcmp(choices, "ptlesstyping.pxe")== 0){
		pttype();
	};
	if (strcmp(choices, "fetch.unknown")== 0){
		inforn();
	};
}
void timemememe(){
	printf("hi");
}

