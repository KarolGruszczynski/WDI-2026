#include <stdio.h>

int main() {
	int tablica[4][4];
	int i, j;
	for (i = 0; i < 4; i++) {
		for (j = 0; j < 4; j++) {
			printf("Podaj element (%d)(%d): ", i, j);
			scanf("%d", &tablica[i][j]);
		}
	}
	printf("\nTabela:\n");
	for (i = 0; i < 4; i++) {
		for (j = 0; j < 4; j++) {
			printf("|%4d ", tablica[i][j]);
		}
		printf("|\n");
	}
	return 0;
}
