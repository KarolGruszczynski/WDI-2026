#include <stdio.h>

void wczytajwartosci(int tablica[3][3]) {
	int i, j;
	
	for (i = 0; i < 3; i++) {
		for (j = 0; j < 3; j++) {
			printf("Podaj element (%d)(%d): ", i, j);
			scanf("%d", &tablica[i][j]);
		}
	}
}

void wyswietlmacierz(int tablica[3][3]) {
	int i, j;
	
	printf("\nMacierz:\n");
	for (i = 0; i < 3; i++) {
		for (j = 0; j < 3; j++) {
			printf("|%4d ", tablica[i][j]);
		}
		printf("|\n");
	}
}

void transpozycja(int tablica[3][3], int wynik[3][3]) {
	int i, j;
	
	for (i = 0; i < 3; i++) {
		for (j = 0; j < 3; j++) {
			wynik[j][i] = tablica[i][j];
		}
	}
}

int main() {
	int tablica[3][3];
	int wynik[3][3];
	
	wczytajwartosci(tablica);
	wyswietlmacierz(tablica);
	transpozycja(tablica, wynik);
	printf("\nTranspozycja:\n");
	wyswietlmacierz(wynik);

	return 0;
}
