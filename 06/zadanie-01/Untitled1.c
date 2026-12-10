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

int mnozeniemacierzy(int tab1[6][6], int wynik1, int k1, int tab2[6][6], int wynik2, int k2, int wynik[6][6]) {
	int i, j, k;
	if (k1 != wynik2) {
		return -1;
	}
	for (i = 0; i < wynik1; i++) {
		for (j = 0; j < k2; j++) {
			wynik[i][j] = 0;
			for (k = 0; k < k1; k++) {
				wynik[i][j] += tab1[i][k] * tab2[k][j];
			}
		}
	}
	return 0;
}

int dodawaniemacierzy(int tab1[6][6], int wynik1, int k1, int tab2[6][6], int wynik2, int k2, int wynik[6][6]) {
	int i, j;
	if (wynik1 != wynik2 || k1 != k2) {
		return -1;
	}
	for (i = 0; i < wynik1; i++) {
		for (j = 0; j < k1; j++) {
			wynik[i][j] = tab1[i][j] + tab2[i][j];
		}
	}
	return 0;
}

int odejmowaniemacierzy(int tab1[6][6], int wynik1, int k1, int tab2[6][6], int wynik2, int k2, int wynik[6][6]) {
	int i, j;
	if (wynik1 != wynik2 || k1 != k2) {
		return -1;
	}
	for (i = 0; i < wynik1; i++) {
		for (j = 0; j < k1; j++) {
			wynik[i][j] = tab1[i][j] - tab2[i][j];
		}
	}
	return 0;
}

int main() {
	int tablica1[6][6], tablica2[6][6], wynik[6][6];
	int wynik1, k1, wynik2, k2;
	int w, k;
	int wybor, status;

	printf("=== Macierz 1 ===\n");
	wynik1 = wczytajrozmiar(1);
	k1 = wczytajrozmiar(2);
	if (wynik1 > 6 || k1 > 6 || wynik1 < 1 || k1 < 1) {
		printf("Niepoprawne dane\n");
		return 0;
	}
	wczytajwartosci(tablica1, wynik1, k1);

	printf("\n=== Macierz 2 ===\n");
	wynik2 = wczytajrozmiar(1);
	k2 = wczytajrozmiar(2);
	if (wynik2 > 6 || k2 > 6 || wynik2 < 1 || k2 < 1) {
		printf("Niepoprawne dane\n");
		return 0;
	}
	wczytajwartosci(tablica2, wynik2, k2);

	do {
		printf("\n===== KALKULATOR MACIERZY =====\n");
		printf("1 Wyswietl macierze\n");
		printf("2 Mnozenie macierzy Cauchy'ego\n");
		printf("3 Dodawanie macierzy\n");
		printf("4 Odejmowanie macierzy\n");
		printf("5 Wczytaj nowe macierze\n");
		printf("0 Wyjscie\n");
		printf("Wybierz opcje: ");
		scanf("%d", &wybor);

		switch (wybor) {
			case 1:
				wyswietlmacierz(tablica1, wynik1, k1);
				wyswietlmacierz(tablica2, wynik2, k2);
				break;
			case 2:
				status = mnozeniemacierzy(tablica1, wynik1, k1, tablica2, wynik2, k2, wynik);
				if (status == -1) {
					printf("Nie mozna pomnozyc macierzy \n");
				} else {
					printf("Mnozenie wykonane \n");
					wyswietlmacierz(wynik, wynik1, k2);
				}
				break;
			case 3:
				status = dodawaniemacierzy(tablica1, wynik1, k1, tablica2, wynik2, k2, wynik);
				if (status == -1) {
					printf("Nie mozna dodac macierzy\n");
				} else {
					wyswietlmacierz(wynik, wynik1, k1);
				}
				break;
			case 4:
				status = odejmowaniemacierzy(tablica1, wynik1, k1, tablica2, wynik2, k2, wynik);
				if (status == -1) {
					printf("Nie mozna odjac macierzy\n");
				} else {
					wyswietlmacierz(wynik, wynik1, k1);
				}
				break;
			case 5:
				printf("\n=== Macierz 1 ===\n");
				w = wczytajrozmiar(1);
				k = wczytajrozmiar(2);
				if (w > 6 || k > 6 || w < 1 || k < 1) {
					printf("Niepoprawne dane\n");
					break;
				}
				wynik1 = w;
				k1 = k;
				wczytajwartosci(tablica1, wynik1, k1);

				printf("\n=== Macierz 2 ===\n");
				w = wczytajrozmiar(1);
				k = wczytajrozmiar(2);
				if (w > 6 || k > 6 || w < 1 || k < 1) {
					printf("Niepoprawne dane\n");
					break;
				}
				wynik2 = w;
				k2 = k;
				wczytajwartosci(tablica2, wynik2, k2);
				break;
			case 0:
				break;
			default:
				printf("Niepoprawny znak\n");
		}
	} while (wybor != 0);

	return 0;
}
