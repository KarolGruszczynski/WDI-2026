#include <stdio.h>
#include <math.h>

void tablica(int liczba) {
	int i;
	int temp = liczba;
	int dl = (liczba == 0) ? 1 : (int)log10(liczba) + 1;
	char napis[dl + 1];
	int kodascii;
	int dzielnik;
	for (i = 0; i < dl; i++) {
		dzielnik = (int)round(pow(10, (dl - 1) - i));
		kodascii = (temp / dzielnik) + 48;
		napis[i] = kodascii;
		temp = temp % dzielnik;
	}
	printf(napis);
}

int main() {
	int liczba;
	printf("Podaj liczbe: ");
	scanf("%d", &liczba);
	tablica(liczba);
	return 0;
}
