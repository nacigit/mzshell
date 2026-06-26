#include <stdio.h>
#include <string.h>

#define MAX_LINE 1024

static void remove_trailing_newline(char *line){
	line[strcspn(line, "\n")] = '\0';
}

int main(void) {
	char input[MAX_LINE];
	int should_run = 1;

	while(should_run){
		printf("MZShell$");
		fflush(stdout);
		
		if(fgets(input, sizeof(input), stdin) == NULL){
			putchar('\n');
			break;
		}
		
		remove_trailing_newline(input);
		
		if(input[0] == '\n'){
			continue;
		}

		if(strcmp(input, "exit") == 0){
			should_run = 0;
		}else{
			printf("Command received: %s\n", input);
		}
		
	
	}

	return 0;
}
