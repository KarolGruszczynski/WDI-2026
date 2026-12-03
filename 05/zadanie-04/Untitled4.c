#include <stdio.h>
#include <ctype.h>

int policz(char tablica[20]) {
	int suma = 0;
	int i;
	for (i = 0; tablica[i] != '\0'; i++) {
		suma += ((int)tablica[i] == 97) ? 1 : 0;
		suma += ((int)tablica[i] == 101) ? 1 : 0;
		suma += ((int)tablica[i] == 105) ? 1 : 0;
		suma += ((int)tablica[i] == 111) ? 1 : 0;
		suma += ((int)tablica[i] == 117) ? 1 : 0;
		suma += ((int)tablica[i] == 121) ? 1 : 0;
	}
	return suma;
}
int main() {
	char tablica[21];
	int i;
	printf("Podaj slowo: ");
	scanf("%s", tablica);
	for (i = 0; tablica[i] != '\0'; i++) {
		tablica[i] = tolower(tablica[i]);
	}
	printf("Samoglosek w slowie %s wynosi: %d", tablica, policz(tablica));
	return 0;
}
