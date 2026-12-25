#include <stdio.h>
#include <string.h>

#define LINE_SIZE 256

int find_subject(const char *word, size_t size) {
	if (word == NULL || size == 0) {
		return 0;
	}

	/* sizeof(string) inclui o '\0' final; considera apenas os caracteres. */
	if (word[size - 1] == '\0') {
		size--;
	}
	if (size == 0) {
		return 0;
	}

	FILE *file = fopen("test.txt", "r");
	if (file == NULL) {
		perror("error to open the file.");
		return 0;
	}

	char line[LINE_SIZE];
	int found = 0;
	while (fgets(line, sizeof(line), file) != NULL) {
		size_t line_len = strlen(line);

		for (size_t i = 0; i + size <= line_len; i++) {
			if (memcmp(line + i, word, size) == 0) {
				found = 1;
				break;
			}
		}
		if (found) {
			break;
		}
	}

	fclose(file);
	return found;
}

int main(void) {
	char word[] = "Gabriel dos Santos";
	int result = find_subject(word, sizeof(word));

	if (result == 1) {
		printf("A palavra encontrada\n");
	} else {
		printf("Palavra nao encontrada\n");
	}

	return 0;
}
