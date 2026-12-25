#include <stdio.h>
#include <stdlib.h>
#include <string.h>

# define MAX_KEY 64

typedef struct {char subject[MAX_KEY]; int hours; } Entry;

int story_set(char *path, Entry element) {
	if(path == NULL || strlen(element.subject) >= MAX_KEY || strpbrk(element.subject, "/t/n")) return -1;

	FILE *file = fopen(path, "r+");
	
	return 0;
} 

int main() {
	Entry teste = {"ENEM", 3};

	return 0;
}
