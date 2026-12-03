#include <stdio.h>

int wczytajrozmiar(int znak) {
	int liczba;
	switch (znak) {
		case 1:
			printf("Podaj wiersz: ");
			break;
		case 2:
			printf("Podaj kolumne: ");
			break;
}
	scanf("%d", &liczba);
	return liczba;
}

void wczytajwartosci(int tablica[6][6], int liczba1, int liczba2) {
	int i, j;
	for (i = 0; i < liczba1; i++) {
		for (j = 0; j < liczba2; j++) {
			printf("Podaj element (%d)(%d): ", i, j);
			scanf("%d", &tablica[i][j]);
		}
	}
}

void wyswietlmacierz(int tablica[6][6], int liczba1, int liczba2) {
	int i, j;
	printf("\nMacierz:\n");
	for (i = 0; i < liczba1; i++) {
		for (j = 0; j < liczba2; j++) {
			printf("|%4d ", tablica[i][j]);
		}
		printf("|\n");
	}
}

int main() {
	int tablica[6][6];
	int liczba1, liczba2;

	liczba1 = wczytajrozmiar(1);
	liczba2 = wczytajrozmiar(2);
	if (liczba1 > 6 || liczba2 > 6 || liczba1 < 1 || liczba2 < 1) {
		printf("Niepoprawne dane\n");
		return 0;
	}
	wczytajwartosci(tablica, liczba1, liczba2);
	wyswietlmacierz(tablica, liczba1, liczba2);

	return 0;
}

