// Made with <3 by Studio:Lotus

// Standard Libraries
#include <stdio.h>
#include <stdlib.h>

// Check OS - if windows
#ifdef _WIN32
#include <string.h>

static char buffer[2048];

// readline func using basic windows stuff

char* readline(char* prompt) {

    fputs(prompt, stdout);
    fgets(buffer, 2048, stdin);
    char* cpy = malloc(strlen(buffer)+1);
    strcpy(cpy, buffer);
    cpy[strlen(cpy)-1] = '\0';
    return cpy;

}


// add_history that does nothing since we dont need it on windows lmao
void add_history(char* unused) {}


// Check OS - if Linux or MacOS
#else
#include <editline/readline.h>
#include <editline/history.h>
#endif



// Main Function

int main(int argc, char** argv) {

	puts("MilkTea Lang v0.0.1");
	puts("Made with <3 bt Studio:Lotus");
	puts("Ctrl+C to Exit \n");

	while (1) {

		char* input = readline("milktea> ");
		add_history(input);

		printf("You Inputed %s\n", input);
        free(input);

	}

	puts("Thank you for using MilkTea!");
	return 0;

}




